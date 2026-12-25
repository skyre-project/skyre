// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141360a10  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_141360a10: move-take *a2 into a1[0], store a3 into a1[1], null *a2, return a1.
extern "C" void** sub_141360a10(void** self, void** a2, void* a3) {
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
