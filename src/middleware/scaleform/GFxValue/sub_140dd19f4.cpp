// name: GVClass::FromSubobjectThunk  // src: GUESS (confidence: medium) (tail-jump thunk: subtracts 0x68 from its first argument and jumps to sub_140dd1b50)
// sub_140dd19f4: adjusts the pointer by -0x68 to reach the enclosing object and forwards the call, with the second argument unchanged.

namespace {
// GVClass_141a386c8: the class sub_140dd1b50 works on; only passed through here, never accessed; src: SHAPE (opaque placeholder, class not known)
}
struct GVClass_141a386c8;

extern "C" GVClass_141a386c8* GASImeProto_delete(GVClass_141a386c8* self, char flags);  // 140dd1b50

extern "C" GVClass_141a386c8* sub_140dd19f4(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through unchanged in dl) */) {
    return GASImeProto_delete(reinterpret_cast<GVClass_141a386c8*>(self - 0x68), flags);
}
