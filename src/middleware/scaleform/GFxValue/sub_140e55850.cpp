// name: [thunk]:GASStyleSheetProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASStyleSheetProto's vtable 141a3f780 in the GFx 3.3.94 library)
// sub_140e55850: steps the object pointer back by 0x20 and tail-jumps to sub_140e55a90 with the second argument unchanged.

namespace {
// Opaque_140e55850_self: the object the thunk adjusts; the code only passes it on, never accesses it; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140e55850_self;
}

extern "C" void* GASStyleSheetProto_delete(Opaque_140e55850_self* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) (passed through from the caller's dl) */);  // 140e55a90

extern "C" void* sub_140e55850(Opaque_140e55850_self* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through unchanged) */) {
    // The object sits 0x20 bytes into the wrapper that the callee expects.
    return GASStyleSheetProto_delete((Opaque_140e55850_self*)((char*)self - 0x20), flags);
}
