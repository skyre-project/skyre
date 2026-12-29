// name: [thunk]:GASPrototype<GASTextSnapshotObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASTextSnapshotObject,GASEnvironment>'s vtable 141a37e68 in the GFx 3.3.94 library)
// sub_140dcfe5c: subtracts 0x20 from the pointer in rcx and tail-jumps to sub_140dcfeb0, passing the second register through unchanged.

// GVClass_141a37e20: the class sub_140dcfeb0 works on; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a37e20;

extern "C" GVClass_141a37e20* GASPrototype_GASTextSnapshotObject_GASEnvironment_delete(GVClass_141a37e20* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (low) */);  // 140dcfeb0

extern "C" GVClass_141a37e20* sub_140dcfe5c(GVClass_141a37e20* subobject /* src: GUESS (medium) */, char flags /* src: GUESS (low) (rdx, not set by this function, passed through) */) {
    return GASPrototype_GASTextSnapshotObject_GASEnvironment_delete((GVClass_141a37e20*)((char*)subobject - 0x20), flags);
}
