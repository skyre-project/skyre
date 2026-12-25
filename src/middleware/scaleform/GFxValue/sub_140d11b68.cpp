// name: [thunk]:GASObjectProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASObjectProto's vtable 141a28288 in the GFx 3.3.94 library)
// sub_140d11b68: subtracts 0x20 from the object pointer (a secondary base subobject back to the full object) and forwards the call, with the flags byte unchanged, to sub_140d11d70.

// GVClass_141a28240: the object sub_140d11d70 works on, only passed on here; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a28240;

extern "C" GVClass_141a28240* GASObjectProto_delete(GVClass_141a28240* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140d11d70

namespace {
// Offset from the secondary base subobject to the start of the full object; src: GUESS (high) (the code subtracts exactly this)
constexpr unsigned long long kSubobjectToObjectOffset = 0x20;
}

extern "C" GVClass_141a28240* sub_140d11b68(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASObjectProto_delete((GVClass_141a28240*)(self - kSubobjectToObjectOffset), flags);
}
