// name: bnet::OwnedPointer::~OwnedPointer_1412598e0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>
extern "C" void* sub_1412598e0(void** a1) {
    void* r;
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
        if (fn) {
            r = fn(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
            r = fn;
        }
    } catch (...) {
        throw;
    }
    return r;
}
