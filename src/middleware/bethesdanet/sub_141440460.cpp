// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141440460  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-constructs a two-qword pair from *a2 (zeroing the source) plus a3; returns a1.
extern "C" long long* sub_141440460(long long* self, long long* a2, long long a3) {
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
