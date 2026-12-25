// name: GVClass_141a31a40::FromSubobject  // src: GUESS (confidence: medium) (thunk for a secondary base at +0x68 of GVClass_141a31a40; retail is a tail jump to sub_140da8350)
// sub_140da8310: steps back 0x68 bytes from the given subobject to its owning object and tail-calls sub_140da8350 with the same flags.

namespace {
// Opaque placeholder for the class that owns the subobject at +0x68; src: SHAPE (opaque placeholder, class not known)
}

struct GVClass_141a31a40;

extern "C" GVClass_141a31a40* GASPrototype_GASRectangleObject_GASEnvironment_delete(GVClass_141a31a40* self, char flags);  // 140da8350

extern "C" GVClass_141a31a40* sub_140da8310(char* subobject /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through unchanged in dl) */) {
    // The subobject sits 0x68 bytes into its owner, so the owner starts 0x68 bytes before it.
    return GASPrototype_GASRectangleObject_GASEnvironment_delete(reinterpret_cast<GVClass_141a31a40*>(subobject - 0x68), flags);
}
