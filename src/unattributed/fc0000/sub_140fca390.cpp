// name: BSResource_GlobalTableEntry::DebugFill_0x18  // src: GUESS (confidence: medium) (constructor that only fills 0x18 bytes with the pattern 0xCD; BSResource::InitGlobalTable runs it)
// Element ctor: fills 3 qwords with the 0xCD uninitialised-memory pattern; returns this.

namespace {
// Struct_140fca390_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fca390_self {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140fca390_self) == 0x18, "Struct_140fca390_self layout");
}
extern "C" unsigned long long* sub_140fca390(Struct_140fca390_self* self) {
    self->unk00 = 0xCDCDCDCDCDCDCDCDull;
    self->unk08 = 0xCDCDCDCDCDCDCDCDull;
    self->unk10 = 0xCDCDCDCDCDCDCDCDull;
    return (unsigned long long*)self;
}
