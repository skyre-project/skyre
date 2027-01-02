// name: std::function::~function_141259300  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_141259300: if (self->+0x38) { vcall[+0x20](p, p != self); self->+0x38 = 0; }
#include "types/std__function.h"

extern "C" void sub_141259300(std__function* self) {
    char* p = (char *)self->impl;
    if (p) {
        (*(void (**)(void*, bool))(*(char**)p + 0x20))(p, p != (char*)self);
        self->impl = 0;
    }
}
