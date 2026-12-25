// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14143f580  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-init pair at a1 from *a2 (source nulled), a1[1] = a3; returns a1.
extern "C" void* sub_14143f580(void** self, void** a2, void* a3) {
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
