// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14145fc00  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_14145fc00: move *source into a1[0], zero *source, store deleter in a1[1], return a1.
extern "C" long long* sub_14145fc00(long long* self, long long* source /* src: GUESS (high) */, long long deleter /* src: GUESS (high) */) {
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
