// name: GHeapGlobalPageTable::Init  // src: GUESS (confidence: medium) (clears the root of the page table, 0x1000 entries of 16 bytes)
// sub_141190500: Scaleform GFx global heap root init -- clear the root block (DAT_1433408c0: one qword followed by
// 0x1000 16-byte slots), point the global root pointer DAT_1433408b0 at it and return it.
#include "global_names.h"  // global names
extern "C" char DAT_1433408c0[];
extern "C" void* DAT_1433408b0;

extern "C" void* sub_141190500() {
    *(unsigned long long*)Scaleform_HeapPT_PageTableMem = 0;
    unsigned long long* p = (unsigned long long*)(Scaleform_HeapPT_PageTableMem + 8);
    for (int k = 0; k < 0x1000; ++k, p += 2) {
        p[0] = 0;
        p[1] = 0;
    }
    Scaleform_HeapPT_GlobalPageTable = Scaleform_HeapPT_PageTableMem;
    return Scaleform_HeapPT_PageTableMem;
}
