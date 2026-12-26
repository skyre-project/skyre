// hkgpConvexHull__BuildConfig -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/UhkContainerHeapAllocator/hkgpConvexHull__BuildConfig.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct hkgpConvexHull__BuildConfig {
    SKD_METHOD void* BuildConfig();                     // sub_1410f0e20

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint8_t allowLowerDimensions;            // 00  // src: FO4_PDB (confidence: high) BuildConfig::m_allowLowerDimensions (cleared first in the matched constructor)
    unsigned char _pad_1[0x3];
    uint32_t minCosAngle;                    // 04  // src: FO4_PDB (confidence: high) BuildConfig::m_minCosAngle (same default just below 1.0 in the matched constructor)
    uint32_t setSourceIndices;               // 08  // src: FO4_PDB (confidence: high) BuildConfig::m_setSourceIndices (same packed flag default in the matched constructor)
    uint16_t internalInputs;                 // 0C  // src: FO4_PDB (confidence: high) BuildConfig::m_internalInputs (cleared as a 2-byte group in the matched constructor)
    uint8_t ensurePlaneEnclosing;            // 0E  // src: FO4_PDB (confidence: high) BuildConfig::m_ensurePlaneEnclosing (cleared last in the matched constructor)
};
static_assert(offsetof(hkgpConvexHull__BuildConfig, ensurePlaneEnclosing) == 0xE, "hkgpConvexHull__BuildConfig layout");
