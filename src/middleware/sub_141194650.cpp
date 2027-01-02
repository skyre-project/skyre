// name: GHeapAllocEngine::VisitSegments  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.843, 1 matched callees agree; declared void GHeapAllocEngine::VisitSegments(GHeapSegVisitor *)const)
#include "types/Struct_141193e00.h"
#include "types/GHeapAllocEngine.h"

extern "C" long long GHeapFreeBin_VisitUnused(void*, void*, long long, unsigned int);  // 141192510

extern "C" long long sub_141194650(GHeapAllocEngine* self, char* visitor) {
    Struct_141193e00* unk660 = (Struct_141193e00*)self->firstSegment;
    char* i = (char*)&self->SegmentList;
    while ((char*)unk660 != i) {
        (*(void (**)(char*, unsigned int, long long, long long, unsigned long long))(*(char**)visitor + 8))(
            visitor, 5u,
            unk660->unk28,
            unk660->memoryStart,
            (unk660->unk30 + 0xFFFull) & 0xFFFFFFFFFFFFF000ull);
        unk660 = unk660->next;
    }
    return GHeapFreeBin_VisitUnused(&self->Allocator_Bin_ListBin1_Mask, visitor, self->Allocator_MinAlignShift, 0x85u);
}
