// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141431d00  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-transfers a pointer-sized value from *src into dst[0], zeroes *src, stores a3 in dst[1]; returns dst.
extern "C" long long* sub_141431d00(long long* self, long long* a2, long long a3) {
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
