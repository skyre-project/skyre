// name: bnet::OwnedPointer::~OwnedPointer_1413b0850  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413b0850: if a1[1] is non-null, call it with a1[0] and return its result; then zero a1[0].
#include <windows.h>
typedef void* (*FnT_1413b0850)(void*);
extern "C" void* sub_1413b0850(void** a1) {
    void* result;
    try {
        FnT_1413b0850 f = (FnT_1413b0850)a1[1];
        if (f) {
            result = f(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
            result = (void*)f;
        }
    } catch (...) {
        throw;
    }
    return result;
}
