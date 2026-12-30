// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413acd70  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves *source into a1[0], zeroes *source, stores deleter into a1[1], returns a1 (pair/unique-ptr style move init).
extern "C" long long* sub_1413acd70(long long* self, long long* source /* src: GUESS (high) */, long long deleter /* src: GUESS (high) */) {
    try {
        long long v = *source;
        *source = 0;
        *self = v;
        self[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
