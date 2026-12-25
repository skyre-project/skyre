// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14135fb50  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves a pointer out of *src into self[0], nulls *src, stores v into self[1], returns self.
#include <windows.h>
extern "C" long long* sub_14135fb50(long long* self, long long* src, long long v) {
    try {
        long long t = *src;
        *src = 0;
        *self = t;
        self[1] = v;
        return self;
    } catch (...) {
        throw;
    }
}
