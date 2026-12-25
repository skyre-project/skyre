// name: GVClass::Adjust70  // src: GUESS (confidence: low) (the name is made up; sub_140dd6ad8 steps the object pointer back by 0x70 and passes the call on to sub_140dd6c80)
// sub_140dd6ad8: subtracts 0x70 from the first argument, leaves the second argument as it was, and jumps to sub_140dd6c80.

// GVClass_141a38ee8: the object sub_140dd6c80 works on; no fields are used here; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a38ee8;

// Declared with the signature this file needs; the second argument is passed through in full; src: GUESS (confidence: high) (retail forwards rdx unchanged)
extern "C" GVClass_141a38ee8* GASButtonProto_delete(GVClass_141a38ee8* a1 /* src: GUESS (high) */, unsigned long long a2 /* src: GUESS (high) */);  // 140dd6c80

extern "C" GVClass_141a38ee8* sub_140dd6ad8(char* self /* src: GUESS (high) */, unsigned long long flag /* src: GUESS (high) */) {
    return GASButtonProto_delete(reinterpret_cast<GVClass_141a38ee8*>(self - 0x70), flag);
}
