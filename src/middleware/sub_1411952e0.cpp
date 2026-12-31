// name: GHeapAllocEngine::freeSegment  // src: SCALEFORM_SDK (called from a matched function 0.881, 1 matched callees agree; declared void GHeapAllocEngine::freeSegment(GHeapSegment *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411952e0: release/unlink a memory block record via allocator vtable and tail-call sub_141192b60
#include "types/Struct_141193f40.h"
#include "types/GHeapAllocEngine.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411952e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411952e0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411952e0_unk00) == 0x10, "Struct_1411952e0_unk00 layout");
}
extern "C" long long GHeapBookkeeper_Free(void* p, void* a, unsigned long long b);  // 141192b60
extern "C" void Scaleform_HeapPT_PageTable_UnmapRange(void* a, void* b, unsigned long long c);  // 141190ce0
extern "C" void* DAT_1433408b0;

extern "C" long long sub_1411952e0(GHeapAllocEngine* self, Struct_141193f40* seg /* name src: FO4_PDB */) {
    unsigned long long unk30 = seg->unk30;
    void* unk748 = self->pLimHandler;
    if (unk748)
        (*(void (**)(void*, void*, unsigned long long))(*(char**)unk748 + 0x10))(unk748, self->pHeap, unk30);
    self->Footprint -= unk30;
    Scaleform_HeapPT_PageTable_UnmapRange(Scaleform_HeapPT_GlobalPageTable, seg->baseAddress, unk30);
    unsigned long long r11 = 1ULL << seg->unk1C;
    unsigned long long unk20 = seg->useCount;
    char* unk08 = (char*)self->pSysAlloc;
    if (unk20 & 0x80000000ULL) {
        unsigned long long m = unk20 & 0x7FFFFFFFULL;
        self->Footprint -= m;
        unsigned long long headerSize = seg->useCount & 0x7FFFFFFFULL;
        (*(void (**)(void*, unsigned long long, unsigned long long, unsigned long long))(*(char**)unk08 + 0x40))(
            unk08, (unsigned long long)seg->baseAddress - headerSize, headerSize + unk30, r11);
    } else {
        unsigned long long curR11 = 0x1000;
        if (r11 > 0x1000)
            curR11 = r11;
        (*(void (**)(void*, unsigned long long, unsigned long long, unsigned long long))(*(char**)unk08 + 0x28))(
            unk08, (unsigned long long)seg->baseAddress, unk30, curR11);
    }
    ((Struct_1411952e0_unk00*)seg->unk00)->prev = (unsigned long long)seg->unk08;
    *(unsigned long long*)seg->unk08 = (unsigned long long)seg->unk00;
    return GHeapBookkeeper_Free(self->pBookkeeper, seg, seg->unk10);
}
