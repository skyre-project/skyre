// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141353af0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves *source into a1[0] (nulling the source), stores deleter in a1[1], returns a1.
extern "C" void** sub_141353af0(void** self, void** source /* src: GUESS (high) */, void* deleter /* src: GUESS (high) */) {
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
