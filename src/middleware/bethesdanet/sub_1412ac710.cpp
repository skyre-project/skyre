// name: std::function::~function_1412ac710  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// Calls vtable slot 4 on the pointer at this+0x38 (passing whether it differs from this), then clears that pointer.
#include "types/std__function.h"

extern "C" void sub_1412ac710(std__function* self) {
    char* v = (char *)self->impl;
    if (v) {
        (*(void (**)(void*, bool))(*(char**)v + 0x20))(v, v != (char*)self);
        self->impl = 0;
    }
}
