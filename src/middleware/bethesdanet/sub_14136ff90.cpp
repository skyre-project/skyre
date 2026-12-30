// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14136ff90  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves *src into out[0], clears *src, stores v in out[1], returns out.
#include <windows.h>

extern "C" void** sub_14136ff90(void** self, void** source /* src: GUESS (medium) */, void* deleter /* src: GUESS (medium) */) {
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
