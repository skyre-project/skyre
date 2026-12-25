// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14136ff90  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves *src into out[0], clears *src, stores v in out[1], returns out.
#include <windows.h>

extern "C" void** sub_14136ff90(void** self, void** a2, void* a3) {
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
