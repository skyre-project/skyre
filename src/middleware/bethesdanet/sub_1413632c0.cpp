// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413632c0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves *source into a1[0], nulls *source, stores deleter in a1[1], returns a1.
#include <windows.h>
extern "C" long long* sub_1413632c0(long long* self, long long* source /* src: GUESS (medium) */, long long deleter /* src: GUESS (medium) */) {
    try {
        long long v = *source;
        *source = 0;
        *self = v;
        self[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
