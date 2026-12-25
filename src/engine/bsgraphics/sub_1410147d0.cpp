// name: RendererData_RecordCtor  // src: GUESS (confidence: low) (zeroes three pointers and a dword of a 0x20-byte record, returns this, used by array ctor iterator)
// sub_1410147d0 -- element constructor of the 3 x 0x20-byte records at RendererData+0x2768 (used through the eh vector
// constructor iterator by sub_141013cf0): three null pointers and a zero dword at +0x18. Returns this.

namespace {
// Struct_1410147d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410147d0_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410147d0_self) == 0x20, "Struct_1410147d0_self layout");
}
extern "C" void* sub_1410147d0(Struct_1410147d0_self* self) {
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    return self;
}
