// name: [thunk]:GASSelectionProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASSelectionProto's vtable 141a36990 in the GFx 3.3.94 library)
// sub_140dc3ee8: subtracts 0x20 from the first argument and jumps to sub_140dc4050; the second argument is passed through unchanged.

// GVClass_141a36948: the class of the object sub_140dc4050 works on; no fields are used here. src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a36948;

extern "C" GVClass_141a36948* GASSelectionProto_delete(GVClass_141a36948* self, char flags);  // 140dc4050

extern "C" GVClass_141a36948* sub_140dc3ee8(char* outer /* src: GUESS (high) (rcx, the object that contains the 0x20-byte subobject) */,
                                            char flag /* src: GUESS (low) (rdx, not touched by this function, passed on as is) */) {
    return GASSelectionProto_delete((GVClass_141a36948*)(outer - 0x20), flag);
}
