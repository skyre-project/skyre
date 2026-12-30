// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141352bc0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_141352bc0: move *source into a1[0], zero *source, store deleter into a1[1], return a1
extern "C" void** sub_141352bc0(void** self, void** source /* src: GUESS (high) */, void* deleter /* src: GUESS (high) */) {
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
