// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14137bd80  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-construct pair: first = *src (src nulled), second = val; returns dst.
extern "C" void* sub_14137bd80(void** self, void** a2, void* a3) {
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
