// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141376430  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-transfers a pointer from *source into a1[0] (clearing *source) and stores deleter into a1[1]; returns a1.
#include <windows.h>
#include <stdint.h>

extern "C" void* sub_141376430(void** self, void** source /* src: GUESS (high) */, void* deleter /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *self = v;
        self[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
