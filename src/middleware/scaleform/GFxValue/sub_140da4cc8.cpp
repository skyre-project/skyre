// name: [thunk]:GASPrototype<GASColorTransformObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASColorTransformObject,GASEnvironment>'s vtable 141a313a8 in the GFx 3.3.94 library)
// sub_140da4cc8: adjusts `this` by -0x20 and forwards to sub_140da4d10 with the flags argument unchanged.

// GVClass_141a31360: the class sub_140da4d10 works on; src: LE_MAP-free, named from the callee declaration in our sources (opaque, no fields used here)
struct GVClass_141a31360;

extern "C" GVClass_141a31360* GASPrototype_GASColorTransformObject_GASEnvironment_delete(GVClass_141a31360* self /* src: GUESS (high) */, unsigned long long flags /* src: GUESS (high) (rdx passed through as is) */);  // 140da4d10

extern "C" GVClass_141a31360* sub_140da4cc8(void* secondary /* src: GUESS (high) */, unsigned long long flags /* src: GUESS (high) (rdx passed through as is) */) {
    return GASPrototype_GASColorTransformObject_GASEnvironment_delete((GVClass_141a31360*)((char*)secondary - 0x20), flags);
}
