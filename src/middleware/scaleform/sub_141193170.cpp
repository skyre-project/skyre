// name: GSysAllocGranulator::GetInfo  // src: SCALEFORM_SDK (slot 3 of GSysAllocGranulator's vtable 141ab7960 in the GFx 3.3.94 library)
// sub_141193170: Scaleform heap descriptor -> HeapDesc: clear flags/alignment/granularity, copy the reserve and
// limit (+0x10, +0x18) to +0x18/+0x20, set the byte at +0x28.
#include "skd_ints.h"
#include "types/GSysAllocGranulator.h"

namespace {
// Struct_141193170_desc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141193170_desc {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    char unk28;                         // 28
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_141193170_desc) == 0x30, "Struct_141193170_desc layout");
}
extern "C" unsigned long long sub_141193170(GSysAllocGranulator* self, Struct_141193170_desc* desc) {
    desc->unk00 = 0;
    desc->unk08 = 0;
    desc->unk10 = 0;
    desc->unk18 = self->unk10;
    s64 v = self->unk18;
    desc->unk20 = v;
    desc->unk28 = 1;
    return v;
}
