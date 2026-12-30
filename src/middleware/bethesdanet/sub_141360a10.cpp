// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141360a10  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_141360a10: move-take *source into a1[0], store deleter into a1[1], null *source, return a1.
extern "C" void** sub_141360a10(void** self, void** source /* src: GUESS (medium) */, void* deleter /* src: GUESS (medium) */) {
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
