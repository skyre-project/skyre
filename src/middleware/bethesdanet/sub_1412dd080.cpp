// name: bnet::OwnedPointer::~OwnedPointer_1412dd080  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset holder {obj, fn}: if fn, call fn(obj); zero obj; return fn's result.
#include <windows.h>

extern "C" void* sub_1412dd080(void** a1) {
    try {
        void* result = a1[1];
        if (result) {
            result = ((void* (*)(void*))result)(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
