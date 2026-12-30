// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14145fba0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_14145fba0: move-construct {ptr,ptr} pair from *src (zeroing *src), second word = v; returns dst.
extern "C" void* sub_14145fba0(void** self, void** source /* src: GUESS (high) */, void* deleter /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *self = v;
        self[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
