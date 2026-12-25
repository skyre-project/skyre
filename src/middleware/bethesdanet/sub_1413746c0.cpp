// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413746c0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-pair init: dst[0] = *src (src zeroed), dst[1] = a3; returns dst.
extern "C" long long* sub_1413746c0(long long* self, long long* a2, long long a3) {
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
