// name: std::function::~function_141259600  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// Releases child at +0x38 via vtable slot +0x20 (passing child != self), then nulls the slot.
#include "types/std__function.h"

extern "C" void sub_141259600(std__function* self) {
    char* obj = (char *)self->impl;
    if (obj) {
        bool r = obj != (char*)self;
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, r);
        self->impl = 0;
    }
}
