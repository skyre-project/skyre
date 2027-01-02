// name: std::function::~function_1412595d0  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_1412595d0: if this->+0x38 is non-null, call its vtable[0x20](child, child != this), then null the slot.
#include "types/std__function.h"

extern "C" void sub_1412595d0(void* self) {
    std__function* s = (std__function*)self;
    void* obj = s->impl;
    if (obj) {
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != self);
        s->impl = 0;
    }
}
