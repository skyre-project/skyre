// name: GVClass::ToPrimaryBase  // src: GUESS (confidence: low) (thunk: subtracts 0x68 from the object pointer and tail-jumps to sub_140dbff90, so the caller's object is a secondary base at +0x68)
// sub_140dbff48: adjusts a pointer to a secondary base back to the enclosing object by 0x68 and forwards the call, with the second argument unchanged.

// Opaque_140dbff48_secondary: the object this thunk is entered with; the code only offsets it, never accesses it; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140dbff48_secondary;

// GVClass_141a35cb0: the class whose function the thunk jumps to; src: GUESS (confidence: medium) (name taken from the callee's declaration)
struct GVClass_141a35cb0;

namespace {
// Offset of the secondary base inside the enclosing object; src: GUESS (confidence: high) (the thunk's subtraction)
const long long kSecondaryBaseOffset = 0x68;
}

extern "C" GVClass_141a35cb0* GASPrototype_GASMouse_GASEnvironment_delete(GVClass_141a35cb0* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140dbff90

extern "C" GVClass_141a35cb0* sub_140dbff48(Opaque_140dbff48_secondary* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASPrototype_GASMouse_GASEnvironment_delete(reinterpret_cast<GVClass_141a35cb0*>(reinterpret_cast<char*>(self) - kSecondaryBaseOffset), flags);
}
