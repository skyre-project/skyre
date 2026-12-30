// name: GVClass_140dc2800  // src: GUESS (confidence: low) (a thunk that enters the GFxValue class at a base 0x68 bytes before the given pointer, then calls sub_140dc2960)
// sub_140dc2800: subtracts 0x68 from the pointer it is given and tail-jumps to sub_140dc2960 with the same second argument.

// GVClass_141a36378: an object the code only passes on; src: SHAPE (class not known)
struct GVClass_141a36378;

extern "C" GVClass_141a36378* GASExternalInterfaceProto_delete(GVClass_141a36378* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140dc2960

extern "C" GVClass_141a36378* sub_140dc2800(char* secondaryBase /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASExternalInterfaceProto_delete((GVClass_141a36378*)(secondaryBase - 0x68), flags);
}
