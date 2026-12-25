// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14135b1a0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves *a2 into a1[0] (zeroing *a2), stores a3 into a1[1], returns a1.
extern "C" long long* sub_14135b1a0(long long* self, long long* a2, long long a3) {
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
