// name: std::function::~function_1412a1b20  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_1412a1b20: if self->+0x38 is set, call its vfunc[+0x20](obj, obj != self), then null the slot.
#include "types/std__function.h"

extern "C" void sub_1412a1b20(std__function* self) {
    char* obj = (char *)self->impl;
    if (obj) {
        bool ne = obj != (char*)self;
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, ne);
        self->impl = 0;
    }
}
