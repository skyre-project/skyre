// name: InitDebugFillUninitialized40  // src: GUESS (confidence: low) (writes 0xCD uninitialised-fill pattern to five qwords, returns this; owning class unknown)
// sub_140506bd0 -- trivial ctor that debug-fills a 0x28-byte object with the 0xCD "uninitialised" pattern
// (five qword stores). Returns this.

namespace {
// Struct_140506bd0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140506bd0_self {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140506bd0_self) == 0x28, "Struct_140506bd0_self layout");
}
extern "C" unsigned long long* sub_140506bd0(Struct_140506bd0_self* self) {
    const unsigned long long fill = 0xCDCDCDCDCDCDCDCDull;  // src: GUESS (high) (the 0xCD pattern is the debug uninitialised fill)
    self->unk00 = fill;
    self->unk08 = fill;
    self->unk10 = fill;
    self->unk18 = fill;
    self->unk20 = fill;
    return (unsigned long long*)self;
}
