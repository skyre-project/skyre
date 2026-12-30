// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14135d310  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_14135d310: move-style pair init: *a1 = *source (then *source = 0), a1[1] = deleter; returns a1
extern "C" long long* sub_14135d310(long long* self, long long* source /* src: GUESS (medium) */, long long deleter /* src: GUESS (medium) */) {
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
