// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413a46b0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves a pointer-sized slot from *source into a1[0], clears *source, stores deleter in a1[1], returns a1.
#include <windows.h>
#include <stdint.h>

extern "C" void* sub_1413a46b0(void** self, void** source /* src: GUESS (high) */, void* deleter /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *self = v;
        self[1] = deleter;
    } catch (...) {
        throw;
    }
    return self;
}
