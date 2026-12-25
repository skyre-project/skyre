// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141414320  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_141414320: move-construct pair {*a2 -> a1[0], a3 -> a1[1]}, null *a2, return a1
extern "C" void** sub_141414320(void** self, void** a2, void* a3) {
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
