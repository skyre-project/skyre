// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14135e200  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-constructs a 16-byte pair {*src, a3} into dst, nulling *src; returns dst.
extern "C" void* sub_14135e200(long long* self, long long* a2, long long a3) {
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
