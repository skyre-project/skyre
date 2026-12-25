// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413b3640  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves *a2 into a1[0], zeroes *a2, stores a3 in a1[1]; returns a1.
extern "C" unsigned long long* sub_1413b3640(unsigned long long* self, unsigned long long* a2, unsigned long long a3) {
    try {
        unsigned long long v = *a2;
        *a2 = 0;
        *self = v;
        self[1] = a3;
        return self;
    } catch (...) {
        throw;
    }
}
