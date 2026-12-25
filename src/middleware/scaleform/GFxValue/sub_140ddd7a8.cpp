// name: [thunk]:GASBitmapFilterProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASBitmapFilterProto's vtable 141a39bd8 in the GFx 3.3.94 library)
// sub_140ddd7a8: moves the this pointer back by 0x20 and tail-calls sub_140ddd930 with the same flags argument.

namespace {
// Offset of the secondary base subobject inside the full object; src: GUESS (confidence: medium) (the thunk subtracts it from this)
constexpr unsigned long long kSecondaryBaseOffset = 0x20;
}

// GVClass_141a39b90: the class whose method sub_140ddd930 is; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a39b90;

extern "C" GVClass_141a39b90* GASBitmapFilterProto_delete(GVClass_141a39b90* self, char flags);  // 140ddd930

extern "C" GVClass_141a39b90* sub_140ddd7a8(unsigned char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through unchanged, dl is not touched by the thunk) */) {
    return GASBitmapFilterProto_delete((GVClass_141a39b90*)(self - kSecondaryBaseOffset), flags);
}
