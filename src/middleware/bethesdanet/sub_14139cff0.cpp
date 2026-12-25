// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14139cff0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves a 64-bit value out of *a2 (zeroing the source), stores a3 at a1[1], returns a1.
#include <windows.h>

extern "C" long long* sub_14139cff0(long long* self, long long* a2, long long a3) {
    try {
        long long v = *a2;
        *a2 = 0;
        self[0] = v;
        self[1] = a3;
        return self;
    } catch (...) {
        throw;
    }
}
