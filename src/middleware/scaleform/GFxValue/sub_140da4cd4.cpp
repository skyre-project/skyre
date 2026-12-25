// name: GVClass_141a31360::AdjustorThunk  // src: GUESS (confidence: medium) (a this-adjusting thunk: the pointer lands 0x88 bytes past the start of the derived object, the target is the GVClass_141a31360 ctor-like routine at sub_140da4d10)
// sub_140da4cd4: a thunk that moves the object pointer back by 0x88 bytes and tail-jumps to sub_140da4d10 with the second argument unchanged.

// Opaque_140da4cd4_derived: the object this thunk is entered with; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140da4cd4_derived;

// GVClass_141a31360: the class sub_140da4d10 works on; declared as an incomplete type here; src: LE_MAP-less, name from the callee's declaration in our sources (GUESS (confidence: medium))
struct GVClass_141a31360;

extern "C" GVClass_141a31360* GASPrototype_GASColorTransformObject_GASEnvironment_delete(GVClass_141a31360* self, unsigned char flags);  // 140da4d10

extern "C" GVClass_141a31360* sub_140da4cd4(Opaque_140da4cd4_derived* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (high) (passed through in rdx) */) {
    char* base = reinterpret_cast<char*>(self) - 0x88;
    return GASPrototype_GASColorTransformObject_GASEnvironment_delete(reinterpret_cast<GVClass_141a31360*>(base), flags);
}
