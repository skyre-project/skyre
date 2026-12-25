// name: FillUninitPattern16  // src: GUESS (confidence: low) (writes 0xCD debug-uninit pattern to both qwords and returns self; owning type unknown)
// sub_140fd6f10 -- 16-byte POD "debug fill" ctor: both qwords set to the MSVC uninitialised pattern 0xCDCDCDCDCDCDCDCD;
// returns this.

namespace {
// Struct_140fd6f10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd6f10_self {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140fd6f10_self) == 0x10, "Struct_140fd6f10_self layout");
}
extern "C" unsigned long long* sub_140fd6f10(Struct_140fd6f10_self* self) {
    self->unk00 = 0xCDCDCDCDCDCDCDCDull;
    self->unk08 = 0xCDCDCDCDCDCDCDCDull;
    return (unsigned long long*)self;
}
