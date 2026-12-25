// name: GHeapBookkeeper::freeSegment  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.875; declared void GHeapBookkeeper::freeSegment(GHeapSegment *))
// sub_141192ec0: unlink node from list, adjust counter at this+0x650, tail-call vfunc+0x28
#include "types/GHeapBookkeeper.h"
#include "global_names.h"  // global names
extern "C" void sub_1411a5d70(char* a, char* b);
extern "C" void Scaleform_HeapPT_PageTable_UnmapRange(void* a, void* b, unsigned long long c);  // 141190ce0
extern "C" void* DAT_1433408b0;

extern "C" __int64 sub_141192ec0(GHeapBookkeeper* self, char* seg) {
    sub_1411a5d70((char*)&self->Allocator_MinAlignShift, seg);
    unsigned long long* q = (unsigned long long*)seg;
    *(unsigned long long*)(*(char**)seg + 8) = q[1];
    *(unsigned long long*)q[1] = q[0];
    Scaleform_HeapPT_PageTable_UnmapRange(Scaleform_HeapPT_GlobalPageTable, seg, q[2]);
    self->Footprint -= q[2];
    char* obj = (char*)self->pSysAlloc;
    return (*(__int64 (**)(void*, void*, unsigned long long, unsigned int))(*(char**)obj + 0x28))(obj, seg, q[2], 0x1000);
}
