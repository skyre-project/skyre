// name: GASPrototype_GASTextFieldObject_GASEnvironment::ScalarDeletingDestructorThunk  // src: GUESS (confidence: low) (thunk that steps back 0x78 bytes from a secondary base subobject into the object sub_140d8e550 expects)
// sub_140d8e4e0: adjusts the pointer from a secondary base subobject (0x78 bytes in) back to the start of the full object, then tail-jumps to sub_140d8e550 and returns its result.

// Declared with one argument because retail sets only rcx before the jump; a second argument would pass a stale dl.
extern "C" void* GASPrototype_GASTextFieldObject_GASEnvironment_delete(void* self /* src: GUESS (high) */);  // 140d8e550

extern "C" void* sub_140d8e4e0(char* subobject /* src: GUESS (high) */) {
    // 0x78 is the offset of this base subobject inside the full object.
    return GASPrototype_GASTextFieldObject_GASEnvironment_delete(subobject - 0x78);
}
