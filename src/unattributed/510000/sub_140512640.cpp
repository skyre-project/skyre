// name: TES_GlobalTableEntry::DebugFill_0x28  // src: GUESS (confidence: medium) (constructor that only fills 0x28 bytes with the pattern 0xCD; TES::InitGlobalTable runs it)
// sub_140512640 -- trivial ctor that debug-fills a 0x28-byte object with the 0xCD "uninitialised" pattern
#include "skd_ints.h"
// (five qword stores). Returns this.

namespace {
// Struct_140512640_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140512640_self {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140512640_self) == 0x28, "Struct_140512640_self layout");
}
extern "C" unsigned long long* sub_140512640(Struct_140512640_self* self) {
    u64 fill = 0xCDCDCDCDCDCDCDCDull;
    self->unk00 = fill;
    self->unk08 = fill;
    self->unk10 = fill;
    self->unk18 = fill;
    self->unk20 = fill;
    return (unsigned long long*)self;
}
