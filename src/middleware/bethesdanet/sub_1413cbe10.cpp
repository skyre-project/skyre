// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413cbe10  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves *a2 into a1[0], clears *a2, stores a3 in a1[1], returns a1.
extern "C" long long* sub_1413cbe10(long long* self, long long* a2, long long a3) {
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
