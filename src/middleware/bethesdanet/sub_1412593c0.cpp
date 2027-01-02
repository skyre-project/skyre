// name: std::function::~function_1412593c0  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// Clears self->+0x38 after calling its vfunc slot +0x20 with (obj, obj != self) if non-null.
#include "types/std__function.h"

extern "C" void sub_1412593c0(std__function* self) {
    char* obj = (char *)self->impl;
    if (obj) {
        bool f = obj != (char*)self;
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, f);
        self->impl = 0;
    }
}
