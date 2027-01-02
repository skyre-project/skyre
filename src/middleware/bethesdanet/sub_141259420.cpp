// name: std::function::~function_141259420  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_141259420: if this->+0x38 is set, call its vfunc+0x20 with (obj, obj!=this), then null the slot.
#include "types/std__function.h"

extern "C" void sub_141259420(std__function* callbackHolder /* src: GUESS (high) */) {
    char* v = (char *)callbackHolder->impl;
    if (v) {
        (*(void (**)(void*, bool))(*(char**)v + 0x20))(v, v != (char*)callbackHolder);
        callbackHolder->impl = 0;
    }
}
