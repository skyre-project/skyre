// name: GRendererD3D1xImpl::SetVertexData  // src: SCALEFORM_SDK (slot 27 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::SetVertexData)
// sub_1411900a0 -- sets the vertex source (+0x6a0 data, +0x6bc stride/count, +0x6b0 format) and the element size
// at +0x6b4 from the format: 0 -> 0, 3 -> 8, 4 -> 12, otherwise 4.
// retail runs it before the main menu. From the bytes.

namespace {
// Struct_1411900a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411900a0_self {
    unsigned char _pad_0[0x6A0];
    void* sourceBuffer;  // 6A0  src: GUESS (low)
    unsigned char _pad_6A8[0x8];
    int fmt;                         // 6B0  src: GUESS (low)
    int unk6B4;                         // 6B4
    unsigned char _pad_6B8[0x4];
    int rowStride;  // 6BC  src: GUESS (low)
    unsigned char _pad_6C0[0x28];
    unsigned char unk6E8;  // 6E8
    unsigned char _pad_6E9[0x7];
};
static_assert(sizeof(Struct_1411900a0_self) == 0x6F0, "Struct_1411900a0_self layout");
}
extern "C" void sub_1411900a0(Struct_1411900a0_self* self, void* data, int rowStride /* src: GUESS (low) */, int fmt) {
    self->sourceBuffer = data;
    self->fmt = fmt;
    self->rowStride = rowStride;
    self->unk6E8 = 0;
    self->unk6B4 = 4;
    if (fmt == 0)
        self->unk6B4 = 0;
    else if (fmt == 3)
        self->unk6B4 = 8;
    else if (fmt == 4)
        self->unk6B4 = 0xc;
}
