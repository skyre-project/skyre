// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14143cc50  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-transfer a qword out of *source into a1[0], store deleter in a1[1], return a1.
#include <stddef.h>
extern "C" long long* sub_14143cc50(long long* self, long long* source /* src: GUESS (high) */, long long deleter /* src: GUESS (high) */) {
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
