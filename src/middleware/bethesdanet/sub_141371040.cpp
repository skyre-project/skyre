// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141371040  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-construct a two-qword record: *a1 = *a2 (source zeroed), a1[1] = a3; returns a1.
extern "C" __int64* sub_141371040(__int64* self, __int64* a2, __int64 a3) {
    try {
        __int64 v = *a2;
        *a2 = 0;
        *self = v;
        self[1] = a3;
        return self;
    } catch (...) {
        throw;
    }
}
