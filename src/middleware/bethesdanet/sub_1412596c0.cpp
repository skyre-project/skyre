// name: std::function::~function_1412596c0  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_1412596c0: if this->[+0x38] is non-null, call its vfunc +0x20 with (obj, obj != this), then clear the field.
#include "types/std__function.h"

extern "C" void sub_1412596c0(std__function* self) {
    void* v = self->impl;
    if (v) {
        bool b = v != self;
        (*(void (**)(void*, bool))(*(char**)v + 0x20))(v, b);
        self->impl = 0;
    }
}
