// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413670d0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-construct a {ptr, value} pair into a hidden return slot, nulling the source pointer.
extern "C" long long* sub_1413670d0(long long* self, long long* a2, long long a3) {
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
