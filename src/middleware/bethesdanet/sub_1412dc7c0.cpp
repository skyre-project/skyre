// name: bnet::OwnedPointer::~OwnedPointer_1412dc7c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a[1](a[0]) if a[1] is non-null, then clears a[0]; EH-framed small thunk.
#include <windows.h>

extern "C" void sub_1412dc7c0(void** a) {
    try {
        void (*fn)(void*) = (void (*)(void*))a[1];
        if (fn) {
            fn(a[0]);
        }
        a[0] = 0;
    } catch (...) {
        throw;
    }
}
