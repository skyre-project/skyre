// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413a7c20  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_1413a7c20: move-construct pair {*source -> a1[0], deleter -> a1[1]}, zero *source, return a1
extern "C" void* sub_1413a7c20(void** self, void** source /* src: GUESS (high) */, void* deleter /* src: GUESS (high) */) {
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
