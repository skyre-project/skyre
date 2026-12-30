// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141309f80  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_141309f80: move *source into a1[0], zero *source, store deleter in a1[1], return a1 (EH-frame leaf)
#include <windows.h>
extern "C" long long* sub_141309f80(long long* self, long long* source /* src: GUESS (high) */, long long deleter /* src: GUESS (high) */) {
    try {
        long long v = *source;
        *source = 0;
        *self = v;
        self[1] = deleter;
    } catch (...) {
        throw;
    }
    return self;
}
