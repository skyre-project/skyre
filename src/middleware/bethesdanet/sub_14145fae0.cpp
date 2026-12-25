// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14145fae0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_14145fae0: move *src into *dst, zero *src, store second qword at dst+8, return dst
extern "C" long long* sub_14145fae0(long long* self, long long* a2, long long a3) {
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
