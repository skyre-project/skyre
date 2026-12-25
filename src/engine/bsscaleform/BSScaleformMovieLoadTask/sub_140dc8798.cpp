// name: BSScaleformMovieLoadTask::DestructFromSecondaryBase  // src: GUESS (confidence: medium) (thunk that enters the destructor of the enclosing object from its 0xD0-byte secondary base subobject)
// sub_140dc8798: adjusts the pointer from the secondary base at +0xD0 back to the enclosing object, then tail-jumps into the shared destructor with the flag unchanged.

// Declared in the destructor's own file; the prototype here only has to match its ABI.
extern "C" char* GASPrototype_GASTextFormatObject_GASEnvironment_delete(char* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */);  // 140dc87e0

extern "C" char* sub_140dc8798(char* secondaryBase /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    // Pointer to the enclosing object: the secondary base sits 0xD0 bytes into it.
    char* enclosing = secondaryBase - 0xD0;
    return GASPrototype_GASTextFormatObject_GASEnvironment_delete(enclosing, flag);
}
