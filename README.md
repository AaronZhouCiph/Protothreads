# Protothreads

A customized [Protothreads](https://dunkels.com/adam/pt/) library for internal use.

Protothreads is a extremely lightweight, stackless threads library designed for severely memory constrained systems such as small embedded systems or wireless sensor network nodes. It provides a blocking model on top of an event-driven system, without having to use complex state machines or full multi-threading.

## Basic Usage

1. Declare a protothread:
```c
#include "pt.h"

static struct pt my_pt;

PT_THREAD(my_protothread(struct pt *pt))
{
  PT_BEGIN(pt);
  
  // Your code here
  
  PT_END(pt);
}
```

2. Initialize and run the protothread:
```c
int main(void)
{
  PT_INIT(&my_pt);
  
  while(1) {
    my_protothread(&my_pt);
  }
}
```

## Modifications

- Removed unused files

## License

This project is licensed under the BSD license, same as the original Protothreads library.