// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413b3640  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Moves *source into a1[0], zeroes *source, stores deleter in a1[1]; returns a1.
extern "C" unsigned long long* sub_1413b3640(unsigned long long* self, unsigned long long* source /* src: GUESS (high) */, unsigned long long deleter /* src: GUESS (high) */) {
    try {
        unsigned long long v = *source;
        *source = 0;
        *self = v;
        self[1] = deleter;
        return self;
    } catch (...) {
        throw;
    }
}
