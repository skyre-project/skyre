// TES: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TES.h
#include "types/MemoryManager.h"
#include "types/NavMeshInfoMap.h"
#include "types/TES.h"
#include "mem_tag_field_vcall.h"
#include "global_names.h"  // global names

// sub_1401a9290  name: TES::GetNavMeshInfoMap  // src: FO4_PDB (order: between 1401a8650 and 1401aabb0; position, no other candidate close, 1 direct neighbour paired; FO4 size 177, here 181)
// sub_1401a9290 -- lazily create + cache this->+0x2b0: under alloc-tag scope 0x4d allocate 0xf0 bytes from the
// MemoryManager, construct (null-checked sub_1404c3a50), store; returns the cached pointer. Compile: -EHs + TagScope.
NavMeshInfoMap* TES::GetNavMeshInfoMap() {
    SKD_FN(1401a9290);
    NavMeshInfoMap* cached = (NavMeshInfoMap*)(*(LoadedAreaBound**)&this->navMeshInfoMap);  // src: GUESS (high)
    if (!cached) {
        TagScope tag(0x4d);
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NavMeshInfoMap* allocation = (NavMeshInfoMap*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xf0, 0, 0);  // src: GUESS (medium)
        NavMeshInfoMap* navMeshInfo = 0;  // src: GUESS (medium)
        if (allocation) navMeshInfo = allocation->Construct_1404c3a50();
        this->navMeshInfoMap = navMeshInfo;
        _ReadWriteBarrier();
        return (NavMeshInfoMap*)(*(LoadedAreaBound**)&this->navMeshInfoMap);
    }
    return cached;
}
