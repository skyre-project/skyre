// name: GHeapAllocEngine::FreeAll  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.889, 2 matched callees agree; declared void GHeapAllocEngine::FreeAll(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Drains the pending-release list at +0x660: per entry, invokes the virtual hooks, then calls sub_141192b60 and tail-jumps to sub_141192360.
#include "types/Struct_141193e00.h"
#include "types/GHeapAllocEngine.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141193e00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141193e00_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141193e00_unk00) == 0x10, "Struct_141193e00_unk00 layout");
}

namespace {
// Struct_141193e00_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141193e00_a1 {
    unsigned char _pad_0[0x38];
    unsigned char freeBins[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141193e00_a1) == 0x40, "Struct_141193e00_a1 layout");
}

extern "C" char DAT_1433408b0[];

extern "C" void Scaleform_HeapPT_PageTable_UnmapRange(void* p, uint64_t a, uint64_t b);  // 141190ce0
extern "C" void GHeapBookkeeper_Free(void* p, void* e, uint64_t c);  // 141192b60
extern "C" void* GHeapFreeBin_Reset(void* p);  // 141192360

extern "C" void* sub_141193e00(GHeapAllocEngine* self) {
    Struct_141193e00* unk660 = (Struct_141193e00*)self->firstSegment;
    while ((uint64_t)unk660 != (uint64_t)&self->SegmentList) {
        void* limHandler = self->pLimHandler;
        uint64_t unk30 = unk660->unk30;
        if (limHandler) {
            (*(void (**)(void*, uint64_t, uint64_t))(*(char**)limHandler + 0x10))(limHandler, (unsigned long long)self->pHeap, unk30);
        }
        self->Footprint -= unk30;
        Scaleform_HeapPT_PageTable_UnmapRange(*(void**)Scaleform_HeapPT_GlobalPageTable, unk660->memoryStart, unk30);
        uint64_t unk20 = unk660->unk20;
        void* sysAlloc = self->pSysAlloc;
        if (unk20 & 0x80000000ULL) {
            uint64_t n = (uint32_t)unk20 & 0x7FFFFFFFu;
            uint64_t alignSize = 1ULL << unk660->unk1C;
            self->Footprint -= n;
            uint64_t headerSize = (uint32_t)(unk660->unk20) & 0x7FFFFFFFu;
            (*(void (**)(void*, uint64_t, uint64_t, uint64_t))(*(char**)sysAlloc + 0x40))(
                sysAlloc, unk660->memoryStart - headerSize, headerSize + unk30, alignSize);
        } else {
            uint64_t curSh = 0x1000;
            uint64_t sh = 1ULL << unk660->unk1C;
            if (sh > 0x1000) curSh = sh;
            (*(void (**)(void*, uint64_t, uint64_t, uint64_t))(*(char**)sysAlloc + 0x28))(
                sysAlloc, unk660->memoryStart, unk30, curSh);
        }
        ((Struct_141193e00_unk00*)unk660->unk00)->next = (uint64_t)unk660->next;
        *(uint64_t*)unk660->next = unk660->unk00;
        GHeapBookkeeper_Free(self->pBookkeeper, unk660, unk660->unk10);
        unk660 = (Struct_141193e00*)self->firstSegment;
    }
    return GHeapFreeBin_Reset(((Struct_141193e00_a1*)self)->freeBins);
}
