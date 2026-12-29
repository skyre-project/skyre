// name: [thunk]:GASImeProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASImeProto's vtable 141a38710 in the GFx 3.3.94 library)
// sub_140dd19e8: subtracts 0x20 from the object pointer and tail-calls sub_140dd1b50 with the same second argument.

struct GVClass_141a386c8;

extern "C" GVClass_141a386c8* GASImeProto_delete(GVClass_141a386c8* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140dd1b50

extern "C" GVClass_141a386c8* sub_140dd19e8(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASImeProto_delete((GVClass_141a386c8*)(self - 0x20), flags);
}
