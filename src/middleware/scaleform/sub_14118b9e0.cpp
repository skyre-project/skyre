// name: GRendererD3D1xImpl::EndDisplay  // src: SCALEFORM_SDK (slot 13 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::EndDisplay)
// sub_14118b9e0: release two owned objects at +0xd8/+0xe0 (vslot 0x10), clear them, tail-call sub_14118eaf0(this)

namespace {
// Struct_14118b9e0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118b9e0_p {
    unsigned char _pad_0[0xD8];
    void* unkD8;                        // D8
    void* unkE0;                        // E0
};
static_assert(sizeof(Struct_14118b9e0_p) == 0xE8, "Struct_14118b9e0_p layout");
}
extern "C" void GRendererD3D1xImpl_ReleaseQueuedResources(void* self);  // 14118eaf0

extern "C" void sub_14118b9e0(Struct_14118b9e0_p* self) {
    Struct_14118b9e0_p* p = self;
    void* unkD8 = p->unkD8;
    if (unkD8)
        (*(void (**)(void*))(*(char**)unkD8 + 0x10))(unkD8);
    p->unkD8 = 0;
    void* unkE0 = p->unkE0;
    if (unkE0)
        (*(void (**)(void*))(*(char**)unkE0 + 0x10))(unkE0);
    p->unkE0 = 0;
    GRendererD3D1xImpl_ReleaseQueuedResources(self);
}
