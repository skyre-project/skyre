// name: hkpWorldOperationUtil::markIslandInactiveMt  // src: HAVOK_SDK (matching code (stage callgraph, score 0.906))
// sub_140b61e10: lock a1->cs; if obj->slot==0xFFFF { obj->slot=a1->count; grow-if-full; arr[count++]=obj; } unlock.
#include "types/Struct_1410d4ee0.h"
#include "types/Struct_140b61e10.h"
#include <windows.h>
#include "global_names.h"  // global names

struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" void sub_140b61e10(Struct_1410d4ee0* dirtyTable /* src: GUESS (medium) */, Struct_140b61e10* entry /* src: GUESS (medium) */) {
    *(unsigned char*)&entry->unk32 &= 0xF3u;
    EnterCriticalSection((LPCRITICAL_SECTION)dirtyTable->unk138);
    if (entry->unk2E == 0xFFFF) {
        entry->unk2E = *(unsigned short*)&dirtyTable->dirtyEntryCount;
        if (dirtyTable->dirtyEntryCount == (dirtyTable->unk6C & 0x3FFFFFFF))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&dirtyTable->unk60, 8);
        ((void**)dirtyTable->unk60)[(dirtyTable->dirtyEntryCount)++] = entry;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)dirtyTable->unk138);
}
