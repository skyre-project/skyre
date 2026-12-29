// name: [thunk]:GASPrototype<GASSharedObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASSharedObject,GASEnvironment>'s vtable 141a378a0 in the GFx 3.3.94 library)
// sub_140dccde0: adjusts the object pointer back by 0x20 and tail-jumps to sub_140dcce30 with the second argument register unchanged.

// GVClass_141a37858: the class of the object the thunk adjusts; the code only passes its pointer on, never accesses it; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a37858;

extern "C" GVClass_141a37858* GASPrototype_GASSharedObject_GASEnvironment_delete(GVClass_141a37858* a1 /* src: GUESS (high) */, unsigned char a2 /* src: GUESS (high) */);  // 140dcce30

extern "C" GVClass_141a37858* sub_140dccde0(GVClass_141a37858* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (high) */) {
    // Retail tail-jumps, so the second argument register reaches sub_140dcce30 unchanged.
    return GASPrototype_GASSharedObject_GASEnvironment_delete((GVClass_141a37858*)((char*)self - 0x20), flags);
}
