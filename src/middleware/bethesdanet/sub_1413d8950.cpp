// name: bnet::OwnedPointer::~OwnedPointer_1413d8950  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset {obj, fn} pair: if fn is set, call fn(obj); then clear obj. Returns fn result (or fn).
#include <windows.h>

extern "C" void* sub_1413d8950(void** a1) {
    void* result;
    try {
        result = a1[1];
        if (result) {
            result = ((void* (*)(void*))result)(*a1);
            *a1 = 0;
        } else {
            *a1 = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
