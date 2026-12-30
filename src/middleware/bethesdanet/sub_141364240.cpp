// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141364240  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-construct a two-slot pair: *a1 = *source (source nulled), a1[1] = deleter; returns a1.
#include <windows.h>

extern "C" void* sub_141364240(void** self, void** source /* src: GUESS (medium) */, void* deleter /* src: GUESS (medium) */) {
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
