// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14135b1a0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves *source into a1[0] (zeroing *source), stores deleter into a1[1], returns a1.
extern "C" long long* sub_14135b1a0(long long* self, long long* source /* src: GUESS (high) */, long long deleter /* src: GUESS (high) */) {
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
