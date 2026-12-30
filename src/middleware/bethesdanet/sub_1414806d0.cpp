// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1414806d0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-constructs a two-slot pair from *source (nulling it) and deleter; returns a1.
extern "C" void** sub_1414806d0(void** self, void** source /* src: GUESS (medium) */, void* deleter /* src: GUESS (medium) */) {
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
