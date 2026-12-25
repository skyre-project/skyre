// name: [thunk]:GASColorTransformProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASColorTransformProto's vtable 141a314a0 in the GFx 3.3.94 library)
// sub_140da4cf8: adjusts the this pointer by -0x20 (from a secondary base at +0x20 to the object start) and forwards the call, with the flags argument unchanged, to sub_140da4e60.

namespace {
// GVClass_141a31458: the Scaleform GFx value class that sub_140da4e60 works on; opaque here, no fields are accessed; src: SHAPE (opaque placeholder, class not known)
}

struct GVClass_141a31458;

extern "C" GVClass_141a31458* GASColorTransformProto_delete(GVClass_141a31458* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140da4e60

extern "C" GVClass_141a31458* sub_140da4cf8(unsigned char* secondaryBase /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASColorTransformProto_delete((GVClass_141a31458*)(secondaryBase - 0x20), flags);
}
