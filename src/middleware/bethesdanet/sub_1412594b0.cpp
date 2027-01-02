// name: std::function::~function_1412594b0  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_1412594b0: if self->+0x38 is non-null, call its vfunc[+0x20](obj, obj != self) and null the slot.
#include "types/std__function.h"

extern "C" void sub_1412594b0(std__function* self) {
    void* obj = self->impl;
    if (obj) {
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != (void*)self);
        self->impl = 0;
    }
}
