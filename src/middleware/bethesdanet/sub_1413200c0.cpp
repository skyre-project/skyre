// name: bnet::OwnedPointer::~OwnedPointer_1413200c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Invokes a1[1](a1[0]) if set, clears a1[0], and returns the call result (or null).
#include <windows.h>
extern "C" void* sub_1413200c0(void** a1) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
        if (fn) {
            void* r = fn(a1[0]);
            a1[0] = 0;
            return r;
        }
        a1[0] = 0;
        return fn;
    } catch (...) {
        throw;
    }
}
