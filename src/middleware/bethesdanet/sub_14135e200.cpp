// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14135e200  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-constructs a 16-byte pair {*src, deleter} into dst, nulling *src; returns dst.
extern "C" void* sub_14135e200(long long* self, long long* source /* src: GUESS (medium) */, long long deleter /* src: GUESS (medium) */) {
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
