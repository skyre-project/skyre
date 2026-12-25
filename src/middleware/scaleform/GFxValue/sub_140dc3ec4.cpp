// name: GVClass_141a36850::ScalarDeletingDestructorThunk  // src: GUESS (confidence: medium) (adjustor thunk: the call site is a secondary base at +0x68 of the class whose scalar deleting destructor is sub_140dc3f00)
// sub_140dc3ec4: adjusts the object pointer back by 0x68 to reach the primary subobject, then tail-jumps to the scalar deleting destructor with the flags argument unchanged.

// GVClass_141a36850: the class whose scalar deleting destructor sub_140dc3f00 is; src: GUESS (confidence: high) (name taken from the callee's declaration, class identity not known)
struct GVClass_141a36850;

extern "C" GVClass_141a36850* GASPrototype_GASSelection_GASEnvironment_delete(GVClass_141a36850* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);  // 140dc3f00

extern "C" GVClass_141a36850* sub_140dc3ec4(GVClass_141a36850* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASPrototype_GASSelection_GASEnvironment_delete((GVClass_141a36850*)((char*)self - 0x68), flags);
}
