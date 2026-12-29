// name: [thunk]:GASColorMatrixFilterProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASColorMatrixFilterProto's vtable 141a3b130 in the GFx 3.3.94 library)
// sub_140de52c8: steps back 0x20 bytes from the first argument and tail-jumps to sub_140de5450 with the same second argument.

struct GVClass_141a3b0e8;

extern "C" GVClass_141a3b0e8* GASColorMatrixFilterProto_delete(GVClass_141a3b0e8* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140de5450

extern "C" GVClass_141a3b0e8* sub_140de52c8(char* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) (passed through in dl) */) {
    return GASColorMatrixFilterProto_delete((GVClass_141a3b0e8*)(self - 0x20), flags);
}
