// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14145fae0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_14145fae0: move *src into *dst, zero *src, store second qword at dst+8, return dst
extern "C" long long* sub_14145fae0(long long* self, long long* source /* src: GUESS (high) */, long long deleter /* src: GUESS (high) */) {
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
