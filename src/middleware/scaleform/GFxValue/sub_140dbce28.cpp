// name: GVClass_141a35240_adjustThunk  // src: GUESS (confidence: medium) (a thunk: the object is the sub-object at +0x98 of the class GVClass_141a35240, and the callee is that class's method)
// sub_140dbce28: moves the object pointer back by 0x98 to the enclosing object and tail-jumps to sub_140dbcf90 with the same second argument.

// GVClass_141a35240: the enclosing GFx value class; src: GUESS (confidence: high) (name taken from the callee declaration already in our sources; the body is not needed here)
struct GVClass_141a35240;

extern "C" GVClass_141a35240* GASDateProto_delete(GVClass_141a35240* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140dbcf90

extern "C" GVClass_141a35240* sub_140dbce28(GVClass_141a35240* subObject /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    GVClass_141a35240* owner = reinterpret_cast<GVClass_141a35240*>(reinterpret_cast<char*>(subObject) - 0x98);
    return GASDateProto_delete(owner, flag);
}
