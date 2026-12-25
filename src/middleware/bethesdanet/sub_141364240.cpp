// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141364240  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-construct a two-slot pair: *a1 = *a2 (source nulled), a1[1] = a3; returns a1.
#include <windows.h>

extern "C" void* sub_141364240(void** self, void** a2, void* a3) {
    try {
        void* v = *a2;
        *a2 = 0;
        *self = v;
        self[1] = a3;
        return self;
    } catch (...) {
        throw;
    }
}
