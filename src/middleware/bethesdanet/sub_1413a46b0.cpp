// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413a46b0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves a pointer-sized slot from *a2 into a1[0], clears *a2, stores a3 in a1[1], returns a1.
#include <windows.h>
#include <stdint.h>

extern "C" void* sub_1413a46b0(void** self, void** a2, void* a3) {
    try {
        void* v = *a2;
        *a2 = 0;
        *self = v;
        self[1] = a3;
    } catch (...) {
        throw;
    }
    return self;
}
