// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413a7c80  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-style pair init: a1[0] = *source; *source = 0; a1[1] = deleter; returns a1.
extern "C" unsigned long long* sub_1413a7c80(unsigned long long* self, unsigned long long* source /* src: GUESS (high) */, unsigned long long deleter /* src: GUESS (high) */) {
    try {
        unsigned long long v = *source;
        *source = 0;
        *self = v;
        self[1] = deleter;
    } catch (...) {
        throw;
    }
    return self;
}
