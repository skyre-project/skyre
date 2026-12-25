// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413acd70  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves *a2 into a1[0], zeroes *a2, stores a3 into a1[1], returns a1 (pair/unique-ptr style move init).
extern "C" long long* sub_1413acd70(long long* self, long long* a2, long long a3) {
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
