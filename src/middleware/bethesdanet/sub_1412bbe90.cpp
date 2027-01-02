// name: std::function::~function_1412bbe90  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_1412bbe90: if self->+0x38 is non-null, call its vslot+0x20(obj, obj != self), then null the slot.
#include "types/std__function.h"

extern "C" void sub_1412bbe90(std__function* self) {
    void* v = self->impl;
    if (v) {
        bool b = v != self;
        (*(void (**)(void*, bool))(*(char**)v + 0x20))(v, b);
        self->impl = 0;
    }
}
