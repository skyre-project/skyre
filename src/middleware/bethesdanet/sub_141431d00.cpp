// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141431d00  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-transfers a pointer-sized value from *src into dst[0], zeroes *src, stores deleter in dst[1]; returns dst.
extern "C" long long* sub_141431d00(long long* self, long long* source /* src: GUESS (high) */, long long deleter /* src: GUESS (high) */) {
    try {
        long long v = *source;
        *source = 0;
        self[0] = v;
        self[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
