// name: GFxValue::FromSubobject  // src: GUESS (confidence: low) (a thunk that steps from a 0x68-byte subobject back to the GVClass that contains it, then tail-jumps to sub_140dc4050)
// sub_140dc3ef4: subtracts 0x68 from the pointer it gets and tail-calls sub_140dc4050 with the same second argument.

// GVClass_141a36948: the class sub_140dc4050 works on; the packet names it but gives no layout here; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a36948;

extern "C" GVClass_141a36948* GASSelectionProto_delete(GVClass_141a36948* self, char flags);  // 140dc4050

// secondaryBase points 0x68 bytes into the GVClass (the subobject this thunk is called with); flags is passed through unchanged.
extern "C" GVClass_141a36948* sub_140dc3ef4(char* secondaryBase /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASSelectionProto_delete((GVClass_141a36948*)(secondaryBase - 0x68), flags);
}
