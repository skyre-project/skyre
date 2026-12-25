// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413add70  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-transfer: *a1 = *a2; *a2 = 0; a1[1] = a3; returns a1.
extern "C" void** sub_1413add70(void** self, void** a2, void* a3) {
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
