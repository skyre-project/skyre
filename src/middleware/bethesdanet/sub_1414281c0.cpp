// name: bnet::OwnedPointer::OwnedPointer_Move_1414281c0  // src: GUESS (confidence: high) (move-construct a 16-byte pair from *a2 into *a1, zero the source, return a1)
// sub_1414281c0: move-construct a 16-byte pair from *source into *self, zero the source, return self.
extern "C" unsigned long long* sub_1414281c0(unsigned long long* self /* src: GUESS (high) */, unsigned long long* source /* src: GUESS (high) */) {
    try {
        *self = *source;
        self[1] = source[1];
        source[1] = 0;
        *source = 0;
    } catch (...) {
        throw;
    }
    return self;
}
