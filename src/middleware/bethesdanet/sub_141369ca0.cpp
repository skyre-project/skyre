// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141369ca0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-construct a two-qword pair from *a2 (source zeroed) plus a3; returns a1.
#include <windows.h>
#include <stdint.h>

extern "C" void* sub_141369ca0(void* self, long long* a2, long long a3) {
    try {
        long long v = *a2;
        *a2 = 0;
        ((long long*)self)[0] = v;
        ((long long*)self)[1] = a3;
        return self;
    } catch (...) {
        throw;
    }
}
