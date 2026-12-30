// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14143f580  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-init pair at a1 from *source (source nulled), a1[1] = deleter; returns a1.
extern "C" void* sub_14143f580(void** self, void** source /* src: GUESS (high) */, void* deleter /* src: GUESS (high) */) {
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
