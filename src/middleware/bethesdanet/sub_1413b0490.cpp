// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413b0490  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-construct pair from *a2 (nulling source), store a3 as second; returns dest.
extern "C" void* sub_1413b0490(void** self, void** a2, void* a3) {
    try {
        void* v = *a2;
        *a2 = 0;
        self[0] = v;
        self[1] = a3;
    } catch (...) {
        throw;
    }
    return self;
}
