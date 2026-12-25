// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413a15c0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_1413a15c0: move *src into out[0], zero *src, store v into out[1], return out
extern "C" void** sub_1413a15c0(void** self, void** a2, void* a3) {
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
