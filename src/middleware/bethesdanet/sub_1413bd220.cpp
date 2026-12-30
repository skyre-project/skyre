// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413bd220  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Transfers pointer from *source into a1 (nulling *source), stores deleter in a1[1], returns a1.
extern "C" void** sub_1413bd220(void** self, void** source /* src: GUESS (high) */, void* deleter /* src: GUESS (high) */) {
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
