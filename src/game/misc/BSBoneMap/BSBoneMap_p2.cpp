// BSBoneMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBoneMap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSBoneMap.cpp.
#include "types/MemoryManager.h"
#include "types/NiExtraData.h"
#include "types/BSBoneMap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14332e3e0[];
extern "C" char DAT_141a6fff8[];
struct MemoryManager;
extern "C" char DAT_1420cf08c[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);

// sub_140ff3910  name: BSBoneMap::CreateObject  // src: FO4_PDB (order: between 140ff37f0 and 140ff3f80; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 128, here 142)
// sub_140ff3910: lazy-init MM singleton, allocate 0x48-byte BSBoneMap, run base ctor and set fields.
// static
BSBoneMap* BSBoneMap::CreateObject() {
    SKD_FN(140ff3910);
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    BSBoneMap* boneMap = (BSBoneMap*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (medium)
    if (boneMap) {
        boneMap->Construct_140ef9aa0(BSBoneMap_TagS);
        (*(void**)boneMap) = BSBoneMap_vftable;
        *(unsigned long long*)&boneMap->boneNames.capacity = 0;  // 8-byte zero over capacity/unk28
        boneMap->boneNames.good = 0;
        boneMap->boneNames.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_18;
        boneMap->boneNames.entries = 0;
        return boneMap;
    }
    return boneMap;
}
