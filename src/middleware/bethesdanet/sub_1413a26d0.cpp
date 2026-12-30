// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413a26d0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413a26d0: move-construct a 16-byte pair (*src -> dst[0], src zeroed, val -> dst[1]); returns dst.
extern "C" long long* sub_1413a26d0(long long* self, long long* source /* src: GUESS (medium) */, long long deleter /* src: GUESS (medium) */) {
    try {
        long long object = *source;
        *source = 0;
        *self = object;
        self[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
