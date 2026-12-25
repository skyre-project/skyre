// name: GVClass_141a357b8::FromSecondaryBase  // src: GUESS (confidence: low) (a thunk that steps from a secondary base subobject back to the primary object, 0x68 bytes earlier)
// sub_140dbef44: adjusts the pointer by -0x68 and tail-jumps to sub_140dbf0b0, passing the flags argument through unchanged.

struct GVClass_141a357b8;  // src: GUESS (confidence: medium) (the class of sub_140dbf0b0's self argument; declared here only as a pointer type)

extern "C" GVClass_141a357b8* GASKeyProto_delete(GVClass_141a357b8* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through from the caller's dl) */);  // 140dbf0b0

extern "C" GVClass_141a357b8* sub_140dbef44(char* secondary /* src: GUESS (high) */, char flags /* src: GUESS (high) (never read here; forwarded unchanged) */) {
    return GASKeyProto_delete(reinterpret_cast<GVClass_141a357b8*>(secondary - 0x68), flags);
}
