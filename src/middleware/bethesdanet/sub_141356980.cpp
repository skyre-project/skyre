// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141356980  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141356980: move-transfer a pointer from *source into a1[0], store deleter into a1[1], return a1.
#include <windows.h>

extern "C" unsigned long long* sub_141356980(unsigned long long* self, long long* source /* src: GUESS (medium) */, long long deleter /* src: GUESS (medium) */) {
    try {
        long long object = *source;
        *source = 0;
        *self = (unsigned long long)object;
        self[1] = (unsigned long long)deleter;
        return self;
    } catch (...) {
        throw;
    }
}
