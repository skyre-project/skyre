// name: UI_Text2::ResetState  // src: GUESS (confidence: low) (releases handle at +0xD8, nulls it, and sets state +0xA0 to 1 when not already reset)
// sub_141608b30: if (state@+0xA0 != 1) { release ptr@+0xD8 via sub_140cf3270; ptr=0; state=1; }
struct Opaque_141608b30_handle;

namespace {
// Struct_141608b30_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141608b30_base {
    unsigned char _pad_0[0xA0];
    int alignment;  // A0  src: GUESS (low)
    unsigned char _pad_A4[0x34];
    void* cachedLayout;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_141608b30_base) == 0xE0, "Struct_141608b30_base layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" void sub_141608b30(Struct_141608b30_base* self /* src: GUESS (medium) (object whose state and handle are reset) */) {
    Struct_141608b30_base* base = self;  // src: GUESS (medium) (byte view for fixed field offsets)
    if (base->alignment != 1) {
        Opaque_141608b30_handle* handle = (Opaque_141608b30_handle*)(base->cachedLayout);  // src: GUESS (medium) (handle released below)
        if (handle)
            GRefCountNTSImpl_Release(handle);
        base->cachedLayout = 0;  // clear handle so it is not released twice
        base->alignment = 1;  // mark state as reset
    }
}
