#ifndef __PT_TIMER_H__
#define __PT_TIMER_H__

#include <stdint.h>

typedef struct
{
    uint32_t expire;
} pt_timer_t;

/*
 * define PT_TICK_MS() to return the current system tick
 * recommend prototype: uint32_t getTickms(void)
 * or use ST HAL: uint32_t HAL_GetTick()
 * change to your own implementation before use !!!
 */
// #define PT_TICK_MS() (getTickms())
// #define PT_TICK_MS() (HAL_GetTick())
#ifndef PT_TICK_MS
#error "please define PT_TICK_MS() to return the current system tick"
#else
#define PT_TIMER_SET(timer, ms) \
    (timer)->expire = PT_TICK_MS() + (ms)

#define PT_TIMER_EXPIRED(timer) \
    ((int32_t)(PT_TICK_MS() - (timer)->expire) >= 0)

#define PT_WAIT_MS(pt, timer, ms)                       \
    do                                                  \
    {                                                   \
        PT_TIMER_SET((timer), (ms));                    \
        PT_WAIT_UNTIL((pt), PT_TIMER_EXPIRED((timer))); \
    } while (0)
#endif

#endif /* __PT_TIMER_H__ */