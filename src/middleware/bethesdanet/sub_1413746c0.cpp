// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413746c0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-pair init: dst[0] = *src (src zeroed), dst[1] = deleter; returns dst.
extern "C" long long* sub_1413746c0(long long* self, long long* source /* src: GUESS (high) */, long long deleter /* src: GUESS (high) */) {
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
