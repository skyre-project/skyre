// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14135d310  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_14135d310: move-style pair init: *a1 = *a2 (then *a2 = 0), a1[1] = a3; returns a1
extern "C" long long* sub_14135d310(long long* self, long long* a2, long long a3) {
    try {
        long long v = *a2;
        *a2 = 0;
        self[0] = v;
        self[1] = a3;
        return self;
    } catch (...) {
        throw;
    }
}
