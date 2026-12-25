// name: [thunk]:GASPrototype<GASSelection,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASSelection,GASEnvironment>'s vtable 141a36898 in the GFx 3.3.94 library)
// sub_140dc3eb8: thunk that steps the this pointer back 0x20 bytes to the start of the full object and tail-calls the scalar deleting destructor with the same flags.

// GVClass_141a36850: the class whose scalar deleting destructor is sub_140dc3f00; the code only passes its pointer on, never accesses it; src: GUESS (confidence: high) (name from the packet; no fields used here)
struct GVClass_141a36850;

extern "C" GVClass_141a36850* GASPrototype_GASSelection_GASEnvironment_delete(GVClass_141a36850* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);  // 140dc3f00

extern "C" GVClass_141a36850* sub_140dc3eb8(char* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASPrototype_GASSelection_GASEnvironment_delete(reinterpret_cast<GVClass_141a36850*>(self - 0x20), flags);
}
