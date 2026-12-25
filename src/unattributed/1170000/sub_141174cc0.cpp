// name: FillUninitPattern16  // src: GUESS (confidence: low) (writes 0xCD fill to two qwords and returns self; no class or caller context)
// Element ctor: fills 2 qwords with the 0xCD uninitialised-memory pattern; returns this.

namespace {
// Struct_141174cc0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141174cc0_self {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_141174cc0_self) == 0x10, "Struct_141174cc0_self layout");
}
extern "C" unsigned long long* sub_141174cc0(Struct_141174cc0_self* self) {
    self->unk00 = 0xCDCDCDCDCDCDCDCDull;
    self->unk08 = 0xCDCDCDCDCDCDCDCDull;
    return (unsigned long long*)self;
}
