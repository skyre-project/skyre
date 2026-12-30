// name: GHeapAllocEngine::VisitSegments  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.843, 1 matched callees agree; declared void GHeapAllocEngine::VisitSegments(GHeapSegVisitor *)const)
#include "types/Struct_141193e00.h"
#include "types/GHeapAllocEngine.h"

namespace {
// Struct_141194650_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141194650_a1 {
    unsigned char _pad_0[0x38];
    unsigned char freeBin[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141194650_a1) == 0x40, "Struct_141194650_a1 layout");
}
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
    return GHeapFreeBin_VisitUnused(((Struct_141194650_a1*)self)->freeBin, visitor, self->Allocator_MinAlignShift, 0x85u);
}
