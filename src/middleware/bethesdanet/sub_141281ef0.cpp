// name: std::function::~function_141281ef0  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_141281ef0: if this->+0x38 is set, call its vslot+0x20(obj, obj!=this) and clear the slot.
#include "types/std__function.h"

extern "C" void sub_141281ef0(std__function* self) {
    char* obj = (char *)self->impl;
    if (obj) {
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != (char*)self);
        self->impl = 0;
    }
}
