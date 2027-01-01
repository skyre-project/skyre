// BSBoneMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBoneMap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSBoneMap.cpp.
#include "types/MemoryManager.h"
#include "types/NiExtraData.h"
#include "types/BSBoneMap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
extern "C" char DAT_14332e3e0[];
extern "C" char DAT_141a6fff8[];
struct MemoryManager;
extern "C" char DAT_1420cf08c[];

MADE_BY_WITH(NiExtraData_named, 0x48, 140ef9aa0, (void*), "PEAX");
namespace made {
namespace {
struct BSBoneMap : NiExtraData_named {
    __forceinline BSBoneMap(void* a0) : NiExtraData_named(a0) {
        ::BSBoneMap* boneMap = (::BSBoneMap*)this;
        (*(void**)boneMap) = BSBoneMap_vftable;
        *(unsigned long long*)&boneMap->boneNames.capacity = 0;  // 8-byte zero over capacity/unk28
        boneMap->boneNames.good = 0;
        boneMap->boneNames.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_18;
        boneMap->boneNames.entries = 0;
    }
};
}
}  // namespace made

// sub_140ff3910  name: BSBoneMap::CreateObject  // src: FO4_PDB (order: between 140ff37f0 and 140ff3f80; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 128, here 142)
// Makes one BSBoneMap.
// static
BSBoneMap* BSBoneMap::CreateObject() {
    SKD_FN(140ff3910);
    return (BSBoneMap*)new made::BSBoneMap((void*)BSBoneMap_TagS);
}
