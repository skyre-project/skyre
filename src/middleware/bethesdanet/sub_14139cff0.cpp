// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14139cff0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves a 64-bit value out of *source (zeroing the source), stores deleter at a1[1], returns a1.
#include <windows.h>

extern "C" long long* sub_14139cff0(long long* self, long long* source /* src: GUESS (high) */, long long deleter /* src: GUESS (high) */) {
    try {
        long long v = *source;
        *source = 0;
        self[0] = v;
        self[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
