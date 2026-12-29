// name: [thunk]:GASPrototype<GASExternalInterface,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASExternalInterface,GASEnvironment>'s vtable 141a362c8 in the GFx 3.3.94 library)
// sub_140dc27c4: adjusts the object pointer by -0x20 and tail-jumps to sub_140dc2810 with the second argument unchanged.

struct GVClass_141a36280;  // src: SHAPE (opaque placeholder, class not known)

extern "C" GVClass_141a36280* GASPrototype_GASExternalInterface_GASEnvironment_delete(GVClass_141a36280* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140dc2810

extern "C" GVClass_141a36280* sub_140dc27c4(GVClass_141a36280* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    // The second argument is in rdx and is passed on untouched.
    return GASPrototype_GASExternalInterface_GASEnvironment_delete((GVClass_141a36280*)((char*)self - 0x20), flags);
}
