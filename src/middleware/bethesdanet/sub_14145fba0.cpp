// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14145fba0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_14145fba0: move-construct {ptr,ptr} pair from *src (zeroing *src), second word = v; returns dst.
extern "C" void* sub_14145fba0(void** self, void** a2, void* a3) {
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
