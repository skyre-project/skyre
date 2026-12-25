// BSFlattenedBoneRef -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/BSFlattenedBoneRef.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSTriShape;  // classhdr: method type
struct BSFlattenedBoneRef {
    SKD_METHOD void** GetParent(BSTriShape* newObj /* src: GUESS (medium) */); // sub_141536510

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* baseObj;                           // 00  // src: FO4_PDB (confidence: medium) (BSFlattenedBoneRef::spBaseObj)
    uint32_t bone;                           // 08  // src: FO4_PDB (confidence: medium) (BSFlattenedBoneRef::iBone)
};
static_assert(offsetof(BSFlattenedBoneRef, bone) == 0x8, "BSFlattenedBoneRef layout");
