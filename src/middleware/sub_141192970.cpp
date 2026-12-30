// name: GHeapBookkeeper::Alloc  // src: GUESS (confidence: medium) (the pool of the heap engine's own data: rounds the size to 32 and takes a block of a 0x1000-page pool or a new one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141192970: pool block allocate (size rounded to 32, reuse existing block or new 0x1000-page block).
#include "types/Struct_141192db0.h"
#include "global_names.h"  // global names

namespace {
// Struct_141192970_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141192970_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141192970_unk00) == 0x28, "Struct_141192970_unk00 layout");
}

namespace {
// Struct_141192970_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141192970_a1 {
    unsigned long long sysAllocator;           // 00  src: GUESS (medium)
    unsigned long long granularity;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long lastSegment;           // 18  src: GUESS (medium)
    unsigned long long minAlignShift;           // 20  src: GUESS (medium)
    unsigned long long alignMask;           // 28  src: GUESS (medium)
    unsigned char _pad_30[0x620];
    unsigned long long footprint;  // 650  src: GUESS (low)
};
static_assert(sizeof(Struct_141192970_a1) == 0x658, "Struct_141192970_a1 layout");
}
extern "C" unsigned long long GHeapBitSet1_SplitAndAlloc(void* rcx, unsigned long long rdx, void** r8);  // 1411a5a30
extern "C" unsigned char GHeapGlobalPageTable_MarkRange(void* rcx, void* rdx, unsigned long long r8);  // 141190540
extern "C" void GHeapPageTable_SetSegmentInRange(void* rcx, void* rdx, unsigned long long r8, void* r9);  // 141190a30
extern "C" void GHeapAllocBitSet1_InitSegment(void* rcx, Struct_141192db0* rdx);  // 1411a5ce0
extern "C" void* DAT_1433408b0;

extern "C" unsigned long long sub_141192970(Struct_141192970_a1* self, unsigned long long size /* src: GUESS (medium) */) {
    unsigned long long curSize = size;
    if (size < 0x20)
        curSize = 0x20;
    unsigned long long alignedSize = ~self->alignMask & (self->alignMask + curSize);
    Struct_141192db0* segment;
    unsigned long long result = GHeapBitSet1_SplitAndAlloc(&self->minAlignShift, alignedSize, (void**)&segment);
    if (result) {
        ++*(unsigned long long*)&segment->unk20;
        return result;
    }
    unsigned long long unk08 = self->granularity;
    unsigned long long sum = alignedSize + unk08 - 1;
    sum -= sum % unk08;
    for (; sum < alignedSize + ((4 * ((((self->alignMask + sum) >> self->minAlignShift) + 0x1F) >> 5) + 0x5F) & ~0x1FULL); sum += unk08);
    Struct_141192db0* obj = (Struct_141192db0*)self->sysAllocator;
    Struct_141192db0* p = (Struct_141192db0*)(*(void* (**)(void*, unsigned long long, unsigned int))((Struct_141192970_unk00*)obj->unk00)->unk20)(obj, sum, 0x1000);
    Struct_141192db0* curP = p;
    if (p) {
        *(unsigned long long*)&p->segmentSize = sum;
        p->unk18 = 8;
        p->unk1C = 0xC;
        p->unk20 = 0;
        p->unk28 = 0;
        p->unk30 = 0;
        p->unk38 = 0;
        if (!GHeapGlobalPageTable_MarkRange(Scaleform_HeapPT_GlobalPageTable, p, sum)) {
            (*(void (**)(void*, void*, unsigned long long, unsigned int))(*(char**)self->sysAllocator + 0x28))((void*)self->sysAllocator, p, sum, 0x1000);
            return 0;
        }
        GHeapPageTable_SetSegmentInRange(Scaleform_HeapPT_GlobalPageTable, p, sum, p);
        unsigned long long headerSize = (4 * ((((sum + self->alignMask) >> self->minAlignShift) + 0x1F) >> 5) + 0x5F) & ~0x1FULL;
        p->unk38 = (char*)p + headerSize;
        *(unsigned long long*)&p->unk30 = sum - headerSize;
        unsigned long long unk18 = self->lastSegment;
        p->unk00 = (unsigned long long*)self + 2;
        *(unsigned long long*)&p->unk08 = unk18;
        *(char**)self->lastSegment = (char*)p;
        self->lastSegment = (unsigned long long)p;
        GHeapAllocBitSet1_InitSegment(&self->minAlignShift, p);
        self->footprint += (unsigned long long)p->segmentSize;
    } else {
        curP = nullptr;
    }
    segment = curP;
    if (!curP)
        return 0;
    void* allocatedSegment;
    result = GHeapBitSet1_SplitAndAlloc(&self->minAlignShift, alignedSize, &allocatedSegment);
    ++*(unsigned long long*)&segment->unk20;
    return result;
}
