// name: [thunk]:GASColorObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASColorObject's vtable 141a308a8 in the GFx 3.3.94 library)
// sub_140da011c: steps back 0x20 bytes from the secondary base subobject to the full object and tail-jumps to sub_140da0240 with it.

struct GVClass_141a30860;

extern "C" GVClass_141a30860* GASColorObject_delete(GVClass_141a30860* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140da0240

extern "C" GVClass_141a30860* sub_140da011c(char* self /* src: GUESS (high) (secondary base subobject, reached at +0x20 of the full object) */, char flags /* src: GUESS (medium) (passed through untouched in dl, as the tail jump does) */) {
    return GASColorObject_delete((GVClass_141a30860*)(self - 0x20), flags);
}
