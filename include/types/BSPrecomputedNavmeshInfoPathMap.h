// BSPrecomputedNavmeshInfoPathMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSPrecomputedNavmeshInfoPathMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BSPrecomputedNavmeshInfoPathMap {
    SKD_METHOD void PrecomputePaths(void* sectors__p);  // sub_1411f06c0
    SKD_METHOD __int64 ClearPrecomputedPaths();         // sub_1411f0a70
    SKD_METHOD long long GetPrecomputedPath(long long key1 /* src: GUESS (medium) */, long long key2 /* src: GUESS (medium) */); // sub_1411f0b00

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    clib::BSTArray<void> allPaths;            // 00  BSTArray  // src: FO4_PDB (confidence: high) BSPrecomputedNavmeshInfoPathMap::AllPaths (array grown by the info count squared in PrecomputePaths in both games) // size: src: FO4_PDB (confidence: high) BSPrecomputedNavmeshInfoPathMap::AllPaths.iSize (element count reset and then grown by the square of the info count); capacity: src: FO4_PDB (confidence: high) BSPrecomputedNavmeshInfoPathMap::AllPaths.iAllocSize (passed as current capacity when the path array is grown in both games)
    clib::BSTScatterTable infoToIndexMap;     // 18  BSTScatterTable  // src: FO4_PDB (confidence: medium) BSPrecomputedNavmeshInfoPathMap::InfoToIndexMap (table each navmesh info is inserted into with its index)
};
static_assert(offsetof(BSPrecomputedNavmeshInfoPathMap, infoToIndexMap) == 0x18, "BSPrecomputedNavmeshInfoPathMap layout");
