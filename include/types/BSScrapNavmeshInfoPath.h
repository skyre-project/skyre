// BSScrapNavmeshInfoPath -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSScrapNavmeshInfoPath.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BSScrapNavmeshInfoPath {
    __declspec(noinline) BSScrapNavmeshInfoPath* Construct_1411b8d60(); // sub_1411b8d60

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t navmeshInfos;                    // 08  std::uint64_t  // src: GUESS (confidence: medium) (array of path nodes with a position, start to goal)
    uint32_t navmeshInfoCapacity;             // 10  std::uint32_t  // src: GUESS (confidence: medium) (passed as capacity when the node array grows)
    unsigned char _pad_14[0x4];
    uint32_t navmeshInfoCount;                // 18  std::uint32_t  // src: GUESS (confidence: medium) (number of path nodes, reset when cleared)
    unsigned char _pad_1C[0x4];
    uint64_t portalArray;                     // 20  std::uint64_t  // src: GUESS (confidence: low) (start of the second array, holds the portal pointers)
    void* portals;                            // 28  // src: GUESS (confidence: medium) (objects giving entry and exit points between path nodes)
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
    uint32_t portalCount;                     // 38  std::uint32_t  // src: GUESS (confidence: medium) (number of portal entries, reset when cleared)
    unsigned char _pad_3C[0x4];
};
static_assert(offsetof(BSScrapNavmeshInfoPath, unk00) == 0x00, "BSScrapNavmeshInfoPath layout");
static_assert(offsetof(BSScrapNavmeshInfoPath, navmeshInfos) == 0x08, "BSScrapNavmeshInfoPath layout");
static_assert(offsetof(BSScrapNavmeshInfoPath, navmeshInfoCapacity) == 0x10, "BSScrapNavmeshInfoPath layout");
static_assert(offsetof(BSScrapNavmeshInfoPath, navmeshInfoCount) == 0x18, "BSScrapNavmeshInfoPath layout");
static_assert(offsetof(BSScrapNavmeshInfoPath, portalArray) == 0x20, "BSScrapNavmeshInfoPath layout");
static_assert(offsetof(BSScrapNavmeshInfoPath, portals) == 0x28, "BSScrapNavmeshInfoPath layout");
static_assert(offsetof(BSScrapNavmeshInfoPath, unk30) == 0x30, "BSScrapNavmeshInfoPath layout");
static_assert(offsetof(BSScrapNavmeshInfoPath, portalCount) == 0x38, "BSScrapNavmeshInfoPath layout");
