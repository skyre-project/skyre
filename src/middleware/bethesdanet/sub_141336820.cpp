// name: ClearPointer_08_141336820  // src: GUESS (confidence: medium) (sets the pointer at +8 to null)
// Clears the byte at +8 of the object if it is nonzero (EH-state frame retained via try/rethrow).
extern "C" void sub_141336820(char* a1) {
    try {
        if (a1[8])
            a1[8] = 0;
    } catch (...) {
        throw;
    }
}
