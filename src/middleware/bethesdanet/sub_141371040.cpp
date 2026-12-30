// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141371040  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-construct a two-qword record: *a1 = *source (source zeroed), a1[1] = deleter; returns a1.
extern "C" __int64* sub_141371040(__int64* self, __int64* source /* src: GUESS (high) */, __int64 deleter /* src: GUESS (high) */) {
    try {
        __int64 v = *source;
        *source = 0;
        *self = v;
        self[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
