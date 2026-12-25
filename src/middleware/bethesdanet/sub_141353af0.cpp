// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141353af0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves *a2 into a1[0] (nulling the source), stores a3 in a1[1], returns a1.
extern "C" void** sub_141353af0(void** self, void** a2, void* a3) {
    try {
        void* v = *a2;
        *a2 = 0;
        self[0] = v;
        self[1] = a3;
        return self;
    } catch (...) {
        throw;
    }
}
