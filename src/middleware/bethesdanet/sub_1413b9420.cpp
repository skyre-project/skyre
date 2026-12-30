// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413b9420  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves a pointer out of *src into dst[0], nulls *src, stores tag in dst[1]; returns dst.
extern "C" void** sub_1413b9420(void** self, void** source /* src: GUESS (medium) */, void* deleter /* src: GUESS (medium) */) {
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
