// name: GVClass::GetFromSubobject  // src: GUESS (confidence: low) (thunk that steps back 0x108 from a derived object to the GVClass subobject and forwards to sub_140ddd930)
// sub_140ddd79c: subtracts 0x108 from the object pointer and tail-jumps to sub_140ddd930 with the same flags argument.

namespace {
// Opaque_140ddd79c_derived: the object the thunk receives; only its address is used, the fields are not accessed; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140ddd79c_derived;
}

// GVClass_141a39b90: the GVClass base subobject; src: GUESS (confidence: low) (name taken from the existing declaration of sub_140ddd930)
struct GVClass_141a39b90;

extern "C" GVClass_141a39b90* GASBitmapFilterProto_delete(GVClass_141a39b90* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140ddd930

extern "C" GVClass_141a39b90* sub_140ddd79c(Opaque_140ddd79c_derived* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    // The GVClass subobject sits 0x108 bytes into the derived object; the flags pass through unchanged.
    return GASBitmapFilterProto_delete((GVClass_141a39b90*)((char*)self - 0x108), flags);
}
