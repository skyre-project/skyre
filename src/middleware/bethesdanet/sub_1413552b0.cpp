// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413552b0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Transfers a pointer-sized value out of *src (nulling it) into *dst, stores val at dst+8, returns dst.
extern "C" long long* sub_1413552b0(long long* self, long long* source /* src: GUESS (high) */, long long deleter /* src: GUESS (high) */) {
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
