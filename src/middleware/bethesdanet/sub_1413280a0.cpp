// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413280a0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves *src into dst[0], zeroes *src, stores a3 in dst[1], returns dst.
#include <windows.h>
#include <stdint.h>

extern "C" uint64_t* sub_1413280a0(uint64_t* self, uint64_t* a2, uint64_t a3) {
    try {
        uint64_t v = *a2;
        *a2 = 0;
        *self = v;
        self[1] = a3;
        return self;
    } catch (...) {
        throw;
    }
}
