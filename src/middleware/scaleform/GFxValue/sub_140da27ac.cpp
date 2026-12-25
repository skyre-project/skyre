// name: GVClass::ThunkAdjustThis  // src: GUESS (confidence: medium) (a thunk that enters through a secondary base subobject, 0x68 bytes into the object, and jumps to sub_140da2910 with the second argument unchanged)
// sub_140da27ac: subtracts 0x68 from the incoming this pointer and tail-jumps to sub_140da2910; the flag argument passes through untouched.

// GVClass_141a30fe0: the class whose instance sub_140da2910 works on; the code here only passes it on; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a30fe0;

extern "C" GVClass_141a30fe0* GASMatrixProto_delete(GVClass_141a30fe0* self, char flag);  // 140da2910

extern "C" GVClass_141a30fe0* sub_140da27ac(char* subobject /* src: GUESS (high) */, char flag /* src: GUESS (medium) (rdx is not touched by the thunk, so the second argument reaches the target as it came in) */) {
    return GASMatrixProto_delete((GVClass_141a30fe0*)(subobject - 0x68), flag);
}
