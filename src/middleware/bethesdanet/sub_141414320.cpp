// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141414320  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_141414320: move-construct pair {*source -> a1[0], deleter -> a1[1]}, null *source, return a1
extern "C" void** sub_141414320(void** self, void** source /* src: GUESS (high) */, void* deleter /* src: GUESS (high) */) {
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
