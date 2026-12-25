// name: GHeapPT::AllocEngine::GetHeapOtherStats  // src: FO4_PDB (order: Scaleform::HeapPT::AllocEngine::GetHeapOtherStats; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 116, here 116)
// Walks this+0x658 list, fills out[0..3] (count, running sum, sub_141195170 result, field +0x728); returns last node.
#include "types/Struct_141193720.h"

namespace {
// Struct_141193f40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141193f40_self {
    unsigned char _pad_0[0x658];
    unsigned char unk658[0x8];  // 658  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141193f40_self) == 0x660, "Struct_141193f40_self layout");
}

namespace {
// Struct_141193f40_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141193f40_r {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_141193f40_r) == 0x18, "Struct_141193f40_r layout");
}

namespace {
// Struct_141193f40_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141193f40_out {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_141193f40_out) == 0x20, "Struct_141193f40_out layout");
}
extern "C" long long GHeapAllocEngine_calcDynaSize(Struct_141193720* self);  // 141195170

extern "C" long long sub_141193f40(Struct_141193720* self, Struct_141193f40_out* out) {
    long long sum = 0;
    out->unk00 = 0;
    out->unk08 = 0;
    out->unk10 = GHeapAllocEngine_calcDynaSize(self);
    out->unk18 = self->unk728;
    Struct_141193f40_r* r = (Struct_141193f40_r*)self->unk660;
    long long end = (long long)((Struct_141193f40_self*)self)->unk658;
    for (; (long long)r != end; r = (Struct_141193f40_r*)r->unk08) {
        ++out->unk00;
        sum += r->unk10;
        out->unk08 = sum;
    }
    return (long long)r;
}
