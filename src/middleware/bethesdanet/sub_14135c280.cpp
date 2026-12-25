// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14135c280  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-init a 2-qword pair from *src (zeroing src), store value, return dst.
extern "C" long long* sub_14135c280(long long* self, long long* a2, long long a3) {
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
