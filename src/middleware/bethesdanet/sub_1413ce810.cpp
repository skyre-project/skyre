// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413ce810  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// move-construct pair: dst[0] = *src (src nulled), dst[1] = deleter; returns dst
extern "C" void* sub_1413ce810(void** self, void** source /* src: GUESS (high) */, void* deleter /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        *self = v;
        self[1] = deleter;
    } catch (...) {
        throw;
    }
    return self;
}
