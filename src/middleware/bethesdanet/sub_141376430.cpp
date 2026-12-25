// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141376430  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-transfers a pointer from *a2 into a1[0] (clearing *a2) and stores a3 into a1[1]; returns a1.
#include <windows.h>
#include <stdint.h>

extern "C" void* sub_141376430(void** self, void** a2, void* a3) {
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
