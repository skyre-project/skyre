// name: [thunk]:GASMovieClipLoaderProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASMovieClipLoaderProto's vtable 141a2e618 in the GFx 3.3.94 library)
// sub_140d8558c: adjusts this by -0x20 to reach the primary base and tail-jumps to sub_140d85710 with the flags unchanged.

struct GVClass_141a2e5a8;

extern "C" GVClass_141a2e5a8* GASMovieClipLoaderProto_delete(GVClass_141a2e5a8* self, char flags);  // 140d85710

extern "C" GVClass_141a2e5a8* sub_140d8558c(GVClass_141a2e5a8* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) (rdx passed through untouched) */) {
    return GASMovieClipLoaderProto_delete(reinterpret_cast<GVClass_141a2e5a8*>(reinterpret_cast<char*>(self) - 0x20), flags);
}
