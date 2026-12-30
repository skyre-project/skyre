// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413b0490  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-construct pair from *source (nulling source), store deleter as second; returns dest.
extern "C" void* sub_1413b0490(void** self, void** source /* src: GUESS (high) */, void* deleter /* src: GUESS (high) */) {
    try {
        void* v = *source;
        *source = 0;
        self[0] = v;
        self[1] = deleter;
    } catch (...) {
        throw;
    }
    return self;
}
