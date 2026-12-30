// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413add70  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-transfer: *a1 = *source; *source = 0; a1[1] = deleter; returns a1.
extern "C" void** sub_1413add70(void** self, void** source /* src: GUESS (high) */, void* deleter /* src: GUESS (high) */) {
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
