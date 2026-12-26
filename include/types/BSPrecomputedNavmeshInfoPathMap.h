// BSPrecomputedNavmeshInfoPathMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSPrecomputedNavmeshInfoPathMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSPrecomputedNavmeshInfoPathMap {
    SKD_METHOD void PrecomputePaths(void* sectors__p);  // sub_1411f06c0
    SKD_METHOD __int64 ClearPrecomputedPaths();         // sub_1411f0a70
    SKD_METHOD long long GetPrecomputedPath(long long key1 /* src: GUESS (medium) */, long long key2 /* src: GUESS (medium) */); // sub_1411f0b00

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* allPathsBuffer;                    // 00  // src: FO4_PDB (confidence: high) BSPrecomputedNavmeshInfoPathMap::AllPaths.pBuffer (array grown by the info count squared in PrecomputePaths in both games)
    uint32_t allPathsAllocSize;              // 08  // src: FO4_PDB (confidence: high) BSPrecomputedNavmeshInfoPathMap::AllPaths.iAllocSize (passed as current capacity when the path array is grown in both games)
    unsigned char _pad_C[0x4];
    uint32_t allPathsSize;                   // 10  // src: FO4_PDB (confidence: high) BSPrecomputedNavmeshInfoPathMap::AllPaths.iSize (element count reset and then grown by the square of the info count)
    unsigned char _pad_14[0xC];
    unsigned char infoToIndexMap[0x4];       // 20  // src: FO4_PDB (confidence: medium) BSPrecomputedNavmeshInfoPathMap::InfoToIndexMap (table each navmesh info is inserted into with its index)
    int32_t infoToIndexMapSize;              // 24  // src: FO4_PDB (confidence: high) BSPrecomputedNavmeshInfoPathMap::InfoToIndexMap.uiSize (slot count looped over when the table is cleared in both games)
    uint32_t infoToIndexMapFree;             // 28  // src: FO4_PDB (confidence: high) BSPrecomputedNavmeshInfoPathMap::InfoToIndexMap.uiFree (set to the slot count first after clearing, in both games)
    uint32_t infoToIndexMapLastFree;         // 2C  // src: FO4_PDB (confidence: high) BSPrecomputedNavmeshInfoPathMap::InfoToIndexMap.uiLastFree (set to the slot count second after clearing, in both games)
    int64_t unk30;                           // 30
    unsigned char _pad_38[0x8];
    void* infoToIndexMapTable;               // 40  // src: FO4_PDB (confidence: high) BSPrecomputedNavmeshInfoPathMap::InfoToIndexMap.pTable (entry array tested before clearing the table in both games)
};
static_assert(offsetof(BSPrecomputedNavmeshInfoPathMap, infoToIndexMapTable) == 0x40, "BSPrecomputedNavmeshInfoPathMap layout");
