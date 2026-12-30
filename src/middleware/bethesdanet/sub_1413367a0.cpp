// name: ClearPointer_08_1413367a0  // src: GUESS (confidence: medium) (sets the pointer at +8 to null)
// sub_1413367a0: if (this->flag8) this->flag8 = 0; (EH-state leaf thunk)
extern "C" void sub_1413367a0(char* self /* src: GUESS (high) */) {
    try {
        if (self[8])
            self[8] = 0;
    } catch (...) {
        throw;
    }
}
