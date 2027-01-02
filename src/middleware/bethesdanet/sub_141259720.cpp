// name: std::function::~function_141259720  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
#include "types/std__function.h"

extern "C" void sub_141259720(std__function* self, bool) {
    void* v = self->impl;
    if (v) {
        bool f = v != self;
        (*(void (**)(void*, bool))(*(char**)v + 0x20))(v, f);
        self->impl = 0;
    }
}
