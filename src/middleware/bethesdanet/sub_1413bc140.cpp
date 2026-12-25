// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413bc140  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-constructs a {ptr, value} pair from *src (nulling src) and returns dst.
extern "C" void** sub_1413bc140(void** self, void** a2, void* a3) {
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
