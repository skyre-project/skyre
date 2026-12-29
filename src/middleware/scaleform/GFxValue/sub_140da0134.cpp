// name: GVClass::ForwardFromSubobject  // src: GUESS (confidence: low) (a thunk: the object is a sub-object at +0x70 of a GVClass and the call is forwarded to sub_140da02c0)
// sub_140da0134: moves the pointer back by 0x70 to the enclosing GVClass and tail-calls sub_140da02c0 with the same second argument.

// GVClass_141a30a48: the enclosing class as the callee declares it; src: SHAPE (opaque placeholder, name from the callee's declaration)
struct GVClass_141a30a48;

extern "C" GVClass_141a30a48* GASColorProto_delete(GVClass_141a30a48* self, char flags);  // 140da02c0

extern "C" GVClass_141a30a48* sub_140da0134(char* subobject /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    return GASColorProto_delete(reinterpret_cast<GVClass_141a30a48*>(subobject - 0x70), flag);
}
