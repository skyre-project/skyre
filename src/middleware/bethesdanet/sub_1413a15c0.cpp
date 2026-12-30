// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413a15c0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_1413a15c0: move *src into out[0], zero *src, store v into out[1], return out
extern "C" void** sub_1413a15c0(void** self, void** source /* src: GUESS (high) */, void* deleter /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        self[0] = v;
        self[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
