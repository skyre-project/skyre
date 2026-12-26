// ReferenceInitialData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/ReferenceInitialData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ReferenceInitialData {
    SKD_METHOD unsigned char GetLocationCellAndWorld(void* arpCell__p, void* arpWorld__p); // sub_140620360
    SKD_METHOD unsigned char GetOriginalLocationCellAndWorld(void* arpCell__p, void* arpWorld__p); // sub_140620450

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t locationID;                     // 00  // src: FO4_PDB (confidence: medium) (ReferenceInitialData::iLocationID)
    unsigned char _pad_4[0x4];
    uint32_t originalLocationID;             // 08  // src: FO4_PDB (confidence: medium) (ReferenceInitialData::iOriginalLocationID)
    int16_t originalCellX;                   // 0C  // src: GUESS (confidence: high) (passed as cell X to the worldspace lookup for the original location)
    unsigned char _pad_E[0x2];
    int16_t unk10;                           // 10
    unsigned char _pad_12[0x2];
    float locationX;                         // 14  // src: FO4_PDB (confidence: high) ReferenceInitialData::Location.x (floored and shifted by 12 for the cell X lookup in both games)
    float locationY;                         // 18  // src: FO4_PDB (confidence: high) ReferenceInitialData::Location.y (floored and shifted by 12 for the cell Y lookup in both games)
};
static_assert(offsetof(ReferenceInitialData, locationY) == 0x18, "ReferenceInitialData layout");
