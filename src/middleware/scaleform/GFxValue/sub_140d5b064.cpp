// name: GVClass::FromSubobject  // src: GUESS (confidence: medium) (thunk that steps from the subobject at +0x78 back to its owner and tail-calls the owner's method)
// sub_140d5b064: adjusts the object pointer by -0x78 and jumps to sub_140d5b0b0 with the flags argument passed through unchanged.

// GVClass_141a2c020: the owning class; only passed on here, never accessed; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a2c020;

namespace {
// Offset of the subobject this function receives inside its owner; src: GUESS (confidence: medium) (value of the sub rcx,0x78 step)
constexpr unsigned long long kSubobjectOffsetInOwner = 0x78;
}

extern "C" GVClass_141a2c020* GASPrototype_GASMovieClipObject_GASEnvironment_delete(GVClass_141a2c020* self, unsigned char flags);  // 140d5b0b0

extern "C" GVClass_141a2c020* sub_140d5b064(char* subobject /* src: GUESS (high) */, unsigned char flags /* src: GUESS (high) */) {
    GVClass_141a2c020* owner = (GVClass_141a2c020*)(subobject - kSubobjectOffsetInOwner);
    return GASPrototype_GASMovieClipObject_GASEnvironment_delete(owner, flags);
}
