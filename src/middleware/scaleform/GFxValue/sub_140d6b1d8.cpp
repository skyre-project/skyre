// name: GFxValue::ThisAdjustThunk_140d6b1d8  // src: GUESS (confidence: low) (a 12-byte thunk that subtracts 0x98 from its this pointer and jumps to sub_140d6b220; the 0x98 looks like a secondary-base offset)
// sub_140d6b1d8: adjusts the object pointer by -0x98 to reach the enclosing object, then forwards the call to sub_140d6b220.

extern "C" void* GASPrototype_GASArrayObject_GASEnvironment_delete(void* a1 /* src: GUESS (high) */, unsigned char a2 /* src: GUESS (high) */);  // 140d6b220

extern "C" void* sub_140d6b1d8(void* objectInterface /* src: GUESS (high) */, unsigned char flags /* src: GUESS (high) */) {
    // Step back 0x98 bytes to the enclosing object before forwarding; flags and the result pass through unchanged.
    return GASPrototype_GASArrayObject_GASEnvironment_delete((char*)objectInterface - 0x98, flags);
}
