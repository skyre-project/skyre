// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413a4650  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves a pointer-sized value out of *src (zeroing it) into a 2-qword record {val, deleter}; returns record.
extern "C" long long* sub_1413a4650(long long* self, long long* source /* src: GUESS (high) */, long long deleter /* src: GUESS (high) */) {
    try {
        long long v = *source;
        *source = 0;
        self[0] = v;
        self[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
