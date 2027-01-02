// name: std::function::~function_141259450  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// Calls virtual slot +0x20 on the child at this+0x38 (passing child != this), then clears that slot.
#include "types/std__function.h"

extern "C" void sub_141259450(std__function* callbackHolder /* src: GUESS (high) */) {
    void* v = callbackHolder->impl;
    if (v) {
        (*(void (**)(void*, bool))(*(char**)v + 0x20))(v, v != (void*)callbackHolder);
        callbackHolder->impl = 0;
    }
}
