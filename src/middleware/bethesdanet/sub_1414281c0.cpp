// name: bnet::OwnedPointer::OwnedPointer_Move_1414281c0  // src: GUESS (confidence: high) (move-construct a 16-byte pair from *a2 into *a1, zero the source, return a1)
// sub_1414281c0: move-construct a 16-byte pair from *a2 into *a1, zero the source, return a1.
extern "C" unsigned long long* sub_1414281c0(unsigned long long* a1, unsigned long long* a2) {
    try {
        *a1 = *a2;
        a1[1] = a2[1];
        a2[1] = 0;
        *a2 = 0;
    } catch (...) {
        throw;
    }
    return a1;
}
