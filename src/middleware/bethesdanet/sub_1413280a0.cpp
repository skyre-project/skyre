// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413280a0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves *src into dst[0], zeroes *src, stores deleter in dst[1], returns dst.
#include <windows.h>
#include <stdint.h>

extern "C" uint64_t* sub_1413280a0(uint64_t* self, uint64_t* source /* src: GUESS (high) */, uint64_t deleter /* src: GUESS (high) */) {
    try {
        uint64_t v = *source;
        *source = 0;
        *self = v;
        self[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
