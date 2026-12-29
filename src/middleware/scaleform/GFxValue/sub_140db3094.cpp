// name: GVClass_141a334f8::AdjustorThunk70  // src: GUESS (confidence: low) (a thunk that steps back 0x70 bytes to the object that holds the GVClass base, then tail-jumps to the real method)
// sub_140db3094: subtracts 0x70 from the first argument and jumps to sub_140db3210 with the second argument unchanged.

// Opaque_140db3094_gvclass: an object the code only passes on; src: SHAPE (class not known)
struct GVClass_141a334f8;

extern "C" GVClass_141a334f8* GASStringProto_delete(GVClass_141a334f8* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140db3210

// sub_140db3094: the outer object is 0x70 bytes before the GVClass sub-object passed in.
extern "C" GVClass_141a334f8* sub_140db3094(char* subObject /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASStringProto_delete(reinterpret_cast<GVClass_141a334f8*>(subObject - 0x70), flags);
}
