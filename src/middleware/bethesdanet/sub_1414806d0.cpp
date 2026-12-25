// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1414806d0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-constructs a two-slot pair from *a2 (nulling it) and a3; returns a1.
extern "C" void** sub_1414806d0(void** self, void** a2, void* a3) {
    try {
        void* v = *a2;
        *a2 = 0;
        *self = v;
        self[1] = a3;
        return self;
    } catch (...) {
        throw;
    }
}
