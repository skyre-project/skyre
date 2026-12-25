// name: bnet::OwnedPointer::OwnedPointer_Move_141427fd0  // src: GUESS (confidence: high) (Moves a 16-byte pair from *a2 into *a1 and zeroes the source (EH-state leaf))
// Moves a 16-byte pair from *a2 into *a1 and zeroes the source (EH-state leaf).
extern "C" void** sub_141427fd0(void** a1, void** a2) {
    try {
        a1[0] = a2[0];
        a1[1] = a2[1];
        a2[1] = 0;
        a2[0] = 0;
        return a1;
    } catch (...) {
        throw;
    }
}
