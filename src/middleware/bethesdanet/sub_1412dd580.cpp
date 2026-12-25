// name: bnet::OwnedPointer::~OwnedPointer_1412dd580  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a[1](a[0]) if a[1] is non-null, clears a[0], returns the result (or null).
#include <windows.h>
extern "C" void* sub_1412dd580(void** a1) {
    try {
        void* r = a1[1];
        if (r) {
            r = ((void* (*)(void*))r)(a1[0]);
        }
        a1[0] = 0;
        return r;
    } catch (...) {
        throw;
    }
}
