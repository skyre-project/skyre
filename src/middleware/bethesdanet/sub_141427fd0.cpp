// name: bnet::OwnedPointer::OwnedPointer_Move_141427fd0  // src: GUESS (confidence: high) (Moves a 16-byte pair from *a2 into *a1 and zeroes the source (EH-state leaf))
// Moves a 16-byte pair from *source into *self and zeroes the source (EH-state leaf).
extern "C" void** sub_141427fd0(void** self /* src: GUESS (high) */, void** source /* src: GUESS (high) */) {
    try {
        self[0] = source[0];
        self[1] = source[1];
        source[1] = 0;
        source[0] = 0;
        return self;
    } catch (...) {
        throw;
    }
}
