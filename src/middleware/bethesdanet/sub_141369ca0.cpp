// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141369ca0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-construct a two-qword pair from *source (source zeroed) plus deleter; returns a1.
#include <windows.h>
#include <stdint.h>

extern "C" void* sub_141369ca0(void* self, long long* source /* src: GUESS (medium) */, long long deleter /* src: GUESS (medium) */) {
    try {
        long long v = *source;
        *source = 0;
        ((long long*)self)[0] = v;
        ((long long*)self)[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
