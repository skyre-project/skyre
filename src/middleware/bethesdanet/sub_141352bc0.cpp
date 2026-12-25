// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141352bc0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_141352bc0: move *a2 into a1[0], zero *a2, store a3 into a1[1], return a1
extern "C" void** sub_141352bc0(void** self, void** a2, void* a3) {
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
