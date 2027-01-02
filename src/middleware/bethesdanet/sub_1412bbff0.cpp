// name: std::function::~function_1412bbff0  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_1412bbff0: if this->+0x38 is set, call its vslot 4 with (obj, obj != this), then clear the field.
#include "types/std__function.h"

extern "C" void sub_1412bbff0(std__function* self) {
    char* v = (char *)self->impl;
    if (v) {
        (*(void (**)(void*, bool))(*(char**)v + 0x20))(v, v != (char*)self);
        self->impl = 0;
    }
}
