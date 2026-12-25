// name: [thunk]:GASStringObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASStringObject's vtable 141a33358 in the GFx 3.3.94 library)
// sub_140db307c: adjusts a pointer to the second base of an object back by 0x20 bytes and tail-jumps to sub_140db31a0 with it.

namespace {
// GVClass_141a33310: the object that sub_140db31a0 works on; only passed through here, never accessed; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a33310;
}

// sub_140db31a0 reads only its first argument (rcx) in this path; src: GUESS (high) (retail jumps with rdx untouched)
extern "C" GVClass_141a33310* GASStringObject_delete(GVClass_141a33310* self /* src: GUESS (high) */);  // 140db31a0

extern "C" GVClass_141a33310* sub_140db307c(unsigned char* secondaryBase /* src: GUESS (high) (pointer to the base at offset 0x20 of the object) */) {
    return GASStringObject_delete(reinterpret_cast<GVClass_141a33310*>(secondaryBase - 0x20));
}
