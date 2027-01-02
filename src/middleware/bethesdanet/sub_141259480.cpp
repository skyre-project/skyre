// name: std::function::~function_141259480  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_141259480: if (self->+0x38) { vcall[+0x20](obj, obj != self); self->+0x38 = 0; }
#include "types/std__function.h"

extern "C" void sub_141259480(std__function* self) {
    char* obj = (char *)self->impl;
    if (obj) {
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != (char*)self);
        self->impl = 0;
    }
}
