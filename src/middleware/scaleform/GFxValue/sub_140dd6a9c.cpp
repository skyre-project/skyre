// name: [thunk]:GASPrototype<GASButtonObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASButtonObject,GASEnvironment>'s vtable 141a38e38 in the GFx 3.3.94 library)
// sub_140dd6a9c: adjusts the pointer from a secondary base back to the start of the GVClass object, then calls sub_140dd6b00 with the same flags.

struct GVClass_141a38df0;

extern "C" GVClass_141a38df0* GASPrototype_GASButtonObject_GASEnvironment_delete(GVClass_141a38df0* self, unsigned char flags);  // 140dd6b00

extern "C" GVClass_141a38df0* sub_140dd6a9c(char* self /* src: GUESS (high) (the secondary base subobject, 0x20 into the object) */, unsigned char flags /* src: GUESS (high) (passed through unchanged) */) {
    return GASPrototype_GASButtonObject_GASEnvironment_delete((GVClass_141a38df0*)(self - 0x20), flags);
}
