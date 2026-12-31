// name: GHeapPT::AllocEngine::GetHeapOtherStats  // src: FO4_PDB (order: Scaleform::HeapPT::AllocEngine::GetHeapOtherStats; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 116, here 116)
// Walks this+0x658 list, fills out[0..3] (count, running sum, sub_141195170 result, field +0x728); returns last node.
#include "types/GHeapAllocEngine.h"

namespace {
// Struct_141193f40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141193f40_self {
    unsigned char _pad_0[0x658];
    unsigned char segmentList[0x8];  // 658  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141193f40_self) == 0x660, "Struct_141193f40_self layout");
}

namespace {
// Struct_141193f40_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141193f40_r {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
    long long segmentSize;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141193f40_r) == 0x18, "Struct_141193f40_r layout");
}

namespace {
// Struct_141193f40_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141193f40_out {
    long long segmentCount;                    // 00  src: GUESS (medium)
    long long totalSegmentSize;                    // 08  src: GUESS (low)
    long long dynaSize;                    // 10  src: GUESS (medium)
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_141193f40_out) == 0x20, "Struct_141193f40_out layout");
}
extern "C" long long GHeapAllocEngine_calcDynaSize(GHeapAllocEngine* self);  // 141195170

extern "C" long long sub_141193f40(GHeapAllocEngine* self, Struct_141193f40_out* out) {
    long long sum = 0;
    out->segmentCount = 0;
    out->totalSegmentSize = 0;
    out->dynaSize = GHeapAllocEngine_calcDynaSize(self);
    out->unk18 = self->SysDirectSpace;
    Struct_141193f40_r* r = (Struct_141193f40_r*)self->firstSegment;
    long long end = (long long)((Struct_141193f40_self*)self)->segmentList;
    for (; (long long)r != end; r = (Struct_141193f40_r*)r->next) {
        ++out->segmentCount;
        sum += r->segmentSize;
        out->totalSegmentSize = sum;
    }
    return (long long)r;
}
