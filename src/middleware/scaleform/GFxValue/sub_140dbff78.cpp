// name: [thunk]:GASMouseProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASMouseProto's vtable 141a35df0 in the GFx 3.3.94 library)
// sub_140dbff78: adjusts the pointer by -0x20 to reach the enclosing object and tail-jumps to sub_140dc0180 with it; the rest of the registers are left as the caller set them.

struct GVClass_141a35da8;

// sub_140dc0180 reads its flags byte from dl; this thunk never sets dl, so the callee takes it as the caller left it.
// src: GUESS (confidence: medium) (the retail tail jump passes rcx only; the one-argument prototype matches that)
extern "C" GVClass_141a35da8* GASMouseProto_delete(GVClass_141a35da8* self /* src: GUESS (high) */);  // 140dc0180

extern "C" GVClass_141a35da8* sub_140dbff78(char* self /* src: GUESS (high) */) {
    return GASMouseProto_delete((GVClass_141a35da8*)(self - 0x20));
}
