// name: GVClass_141a3aff0::ThunkFromSecondaryBase  // src: GUESS (confidence: low) (thunk that adjusts this by -0x108 for a secondary base of GVClass_141a3aff0; the name is a placeholder)
// sub_140de528c: adjusts the object pointer by -0x108 and tail-calls sub_140de52e0 with it; the second argument is passed through untouched.

struct GVClass_141a3aff0;

// The callee takes a second char argument that this thunk never sets; a one-argument call leaves rdx as it was on entry, as in retail.
extern "C" GVClass_141a3aff0* GASPrototype_GASColorMatrixFilterObject_GASEnvironment_delete(GVClass_141a3aff0* self /* src: GUESS (high) */);  // 140de52e0

extern "C" GVClass_141a3aff0* sub_140de528c(GVClass_141a3aff0* secondary /* src: GUESS (high) */) {
    return GASPrototype_GASColorMatrixFilterObject_GASEnvironment_delete((GVClass_141a3aff0*)((unsigned char*)secondary - 0x108));
}
