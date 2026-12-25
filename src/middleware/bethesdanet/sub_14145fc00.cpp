// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14145fc00  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_14145fc00: move *a2 into a1[0], zero *a2, store a3 in a1[1], return a1.
extern "C" long long* sub_14145fc00(long long* self, long long* a2, long long a3) {
    try {
        long long v = *a2;
        *a2 = 0;
        *self = v;
        self[1] = a3;
        return self;
    } catch (...) {
        throw;
    }
}
