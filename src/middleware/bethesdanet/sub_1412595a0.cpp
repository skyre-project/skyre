// name: std::function::~function_1412595a0  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// Calls vfunc+0x20 on the object at this+0x38 (passing obj!=this), then clears this+0x38.
#include "types/std__function.h"

extern "C" void sub_1412595a0(std__function* s) {
    char* obj = (char *)s->impl;
    if (obj) {
        bool f = obj != (char*)s;
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, f);
        s->impl = 0;
    }
}
