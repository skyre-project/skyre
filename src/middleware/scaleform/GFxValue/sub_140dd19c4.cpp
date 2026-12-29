// name: GVClass::ThunkFromBase68  // src: GUESS (confidence: low) (a one-jump thunk; the caller passes a sub-object at +0x68 of the class)
// sub_140dd19c4: moves the given pointer back 0x68 bytes to the start of the object and tail-jumps to sub_140dd1a00 with the second argument unchanged.

// GVClass_141a385d0: the class whose sub-object is passed in; only forwarded here, never accessed; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a385d0;

extern "C" GVClass_141a385d0* GASPrototype_GASIme_GASEnvironment_delete(GVClass_141a385d0* self, char flags);  // 140dd1a00

extern "C" GVClass_141a385d0* sub_140dd19c4(unsigned char* subobject /* src: GUESS (high) */, char flag /* src: GUESS (medium) (forwarded unchanged from rdx) */) {
    return GASPrototype_GASIme_GASEnvironment_delete(reinterpret_cast<GVClass_141a385d0*>(subobject - 0x68), flag);
}
