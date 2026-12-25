// name: CharacterProgression::CharacterProgression  // src: LE_MAP (??0CharacterProgression@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: low: score 6.0, 4.9 above the next one)
// sub_14073b010: zero the first qword of *a1, call sub_14078eb40, return a1.
extern "C" void sub_14078eb40(void**);

extern "C" void** sub_14073b010(void** obj /* src: GUESS (low) */) {
    // Clear the first qword before the callee sees the object.
    *obj = 0;
    sub_14078eb40(obj);  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}
