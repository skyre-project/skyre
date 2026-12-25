// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413a4650  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves a pointer-sized value out of *src (zeroing it) into a 2-qword record {val, a3}; returns record.
extern "C" long long* sub_1413a4650(long long* self, long long* a2, long long a3) {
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
