// name: ClearPointer_08_1413367a0  // src: GUESS (confidence: medium) (sets the pointer at +8 to null)
// sub_1413367a0: if (this->flag8) this->flag8 = 0; (EH-state leaf thunk)
extern "C" void sub_1413367a0(char* a1) {
    try {
        if (a1[8])
            a1[8] = 0;
    } catch (...) {
        throw;
    }
}
