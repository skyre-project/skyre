// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413b79f0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_1413b79f0: move-init pair (*a1 = move(*source); a1[1] = deleter); returns a1.
extern "C" void* sub_1413b79f0(long long* self, long long* source /* src: GUESS (high) */, long long deleter /* src: GUESS (high) */) {
    try {
        long long v = *source;
        *source = 0;
        self[0] = v;
        self[1] = deleter;
    } catch (...) {
        throw;
    }
    return self;
}
