// name: std::function::~function_141259570  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_141259570: if this->+0x38 is set, call its vslot 0x20 with (obj, obj != this), then clear +0x38.
#include "types/std__function.h"

extern "C" void sub_141259570(std__function* self) {
    void* obj = self->impl;
    if (obj) {
        bool b = (char*)obj != (char*)self;
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, b);
        self->impl = 0;
    }
}
