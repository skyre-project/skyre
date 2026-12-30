// name: GVClass_140d4063c::ToOwner  // src: GUESS (confidence: low) (thunk: the object is passed 0x10 bytes before the one the callee takes)
// sub_140d4063c: thunk that steps the object pointer back by 0x10 and tail-jumps to sub_140d41380 with the second argument unchanged.

struct GVClass_141a2a6e0;

extern "C" GVClass_141a2a6e0* sub_140d41380(GVClass_141a2a6e0* self, char flags);

extern "C" GVClass_141a2a6e0* sub_140d4063c(void* subObject /* src: GUESS (high) */, char flags /* src: GUESS (low) (passed through in dl, never read here) */) {
    return sub_140d41380((GVClass_141a2a6e0*)((char*)subObject - 0x10), flags);
}
