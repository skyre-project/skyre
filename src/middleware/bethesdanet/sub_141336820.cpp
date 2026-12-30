// name: ClearPointer_08_141336820  // src: GUESS (confidence: medium) (sets the pointer at +8 to null)
// Clears the byte at +8 of the object if it is nonzero (EH-state frame retained via try/rethrow).
extern "C" void sub_141336820(char* self /* src: GUESS (high) */) {
    try {
        if (self[8])
            self[8] = 0;
    } catch (...) {
        throw;
    }
}
