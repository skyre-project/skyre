// name: [thunk]:GASArrayCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASArrayCtorFunction's vtable 141a2c9d8 in the GFx 3.3.94 library)
// sub_140d6b1e4: steps back 0x20 bytes from this to reach the primary object, then tail-jumps to the real destructor with the same flags.

extern "C" void* GASArrayCtorFunction_delete(void* self, unsigned flags);  // 140d6b2b0

// flags: the destructor flags, passed through unchanged; src: GUESS (confidence: high) (the tail jump leaves edx as the caller set it)
extern "C" void* sub_140d6b1e4(void* secondaryThis /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASArrayCtorFunction_delete((char*)secondaryThis - 0x20, flags);
}
