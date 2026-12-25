// name: GVClass::FromSubobject  // src: GUESS (confidence: medium) (the function subtracts 0x68 from its argument and forwards to sub_140daee40, so the argument is a pointer to a subobject at +0x68 of the class that sub_140daee40 takes)
// sub_140daece0: converts a pointer to the object at offset 0x68 of a larger object into a pointer to the enclosing object, and tail-calls sub_140daee40 with it. Returns that call's result.

// Opaque_140daece0_owner: the object that holds the 0x68-byte subobject; the code only does pointer arithmetic on it; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140daece0_owner;

struct GVClass_141a329c0;

extern "C" GVClass_141a329c0* GASPointProto_delete(GVClass_141a329c0* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140daee40

extern "C" GVClass_141a329c0* sub_140daece0(Opaque_140daece0_owner* subobject /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    // rdx is passed through unchanged, so the flags argument is forwarded as received.
    return GASPointProto_delete((GVClass_141a329c0*)((char*)subobject - 0x68), flags);
}
