// name: BSResource::EntryDBPair::DebugFill_0x10  // src: GUESS (confidence: medium) (constructor that only fills 16 bytes with the pattern 0xCD)
// Element ctor: fills 2 qwords with the 0xCD uninitialised-memory pattern; returns this.

namespace {
// Struct_14042a1b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042a1b0_self {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_14042a1b0_self) == 0x10, "Struct_14042a1b0_self layout");
}
extern "C" unsigned long long* sub_14042a1b0(Struct_14042a1b0_self* self) {
    self->unk00 = 0xCDCDCDCDCDCDCDCDull;
    self->unk08 = 0xCDCDCDCDCDCDCDCDull;
    return (unsigned long long*)self;
}
