// name: GVClass::FromEmbedded20Thunk  // src: GUESS (confidence: medium) (the 0x20 adjustment and tail jump show a thunk from an embedded base sub-object to the enclosing object; the name is a placeholder)
// sub_140d40654: steps back 0x20 bytes from the given sub-object to its enclosing object, then tail-jumps to sub_140d415b0 with the second argument unchanged.

// GVClass_141a2aa70: an object this thunk only passes on, never accesses; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a2aa70;

extern "C" GVClass_141a2aa70* GFxStateBagImpl_delete(GVClass_141a2aa70* self, char flags);  // 140d415b0

extern "C" GVClass_141a2aa70* sub_140d40654(char* subobject /* src: GUESS (high) */, char flag /* src: GUESS (high) (passed through unchanged, the thunk never reads it) */) {
    return GFxStateBagImpl_delete((GVClass_141a2aa70*)(subobject - 0x20), flag);
}
