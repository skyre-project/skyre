// name: GHeapBookkeeper::allocSegment  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.896; declared GHeapSegment * GHeapBookkeeper::allocSegment(unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GHeapBookkeeper.h"
#include "types/Struct_141192db0.h"
#include "global_names.h"  // global names
extern "C" Struct_141192db0* sub_141192db0(GHeapBookkeeper* self, unsigned long long size);
extern "C" void GHeapAllocBitSet1_InitSegment(void* a, Struct_141192db0* b);  // 1411a5ce0
extern "C" bool GHeapGlobalPageTable_MarkRange(void* g, void* obj, unsigned long long size);  // 141190540
extern "C" void GHeapPageTable_SetSegmentInRange(void* g, void* p, unsigned long long size, void* segment);  // 141190a30
extern "C" void* DAT_1433408b0;

extern "C" Struct_141192db0* sub_141192db0(GHeapBookkeeper* self, unsigned long long size) {
    Struct_141192db0* address = (Struct_141192db0*)(*(void* (**)(void*, unsigned long long, int))(*(char**)self->pSysAlloc + 0x20))(self->pSysAlloc, size, 0x1000);
    if (!address)
        return 0;
    *(unsigned long long*)&address->segmentSize = size;
    address->unk18 = 8;
    address->unk1C = 0xc;
    ((void**)address)[4] = 0;
    ((void**)address)[5] = 0;
    ((void**)address)[6] = 0;
    ((void**)address)[7] = 0;
    if (!GHeapGlobalPageTable_MarkRange(Scaleform_HeapPT_GlobalPageTable, address, size)) {
        (*(void (**)(void*, void*, unsigned long long, int))(*(char**)self->pSysAlloc + 0x28))(self->pSysAlloc, address, size, 0x1000);
        return 0;
    }
    GHeapPageTable_SetSegmentInRange(Scaleform_HeapPT_GlobalPageTable, address, size, address);
    unsigned long long headerSize = (4 * ((((size + (unsigned long long)self->Allocator_MinAlignMask) >> (unsigned long long)self->Allocator_MinAlignShift) + 0x1f) >> 5) + 0x5f) & 0xFFFFFFFFFFFFFFE0ULL;
    ((void**)address)[7] = (char*)address + headerSize;
    ((void**)address)[6] = (void*)(size - headerSize);
    void* unk18 = self->lastSegment;
    ((void**)address)[0] = &self->SegmentList;
    ((void**)address)[1] = unk18;
    *(void**)self->lastSegment = address;
    self->lastSegment = address;
    GHeapAllocBitSet1_InitSegment(&self->Allocator_MinAlignShift, address);
    self->Footprint += (unsigned long long)((void**)address)[2];
    return address;
}
