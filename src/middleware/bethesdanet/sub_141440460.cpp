// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141440460  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-constructs a two-qword pair from *source (zeroing the source) plus deleter; returns a1.
extern "C" long long* sub_141440460(long long* self, long long* source /* src: GUESS (high) */, long long deleter /* src: GUESS (high) */) {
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
