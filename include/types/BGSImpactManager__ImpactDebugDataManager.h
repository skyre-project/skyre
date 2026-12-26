// BGSImpactManager__ImpactDebugDataManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSImpactManager__ImpactDebugDataManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSImpactManager__ImpactDebugDataManager {
    SKD_METHOD unsigned long TrackImpact(char* objA /* src: GUESS (low) */, void* objB__p, char* objC /* src: GUESS (low) */, char* objD /* src: GUESS (low) */, int minCount /* src: GUESS (low) */); // sub_1406439b0
    SKD_METHOD void Disable();                          // sub_1406437f0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* records;                           // 00  // src: GUESS (confidence: high) (ring of 32-byte records TrackImpact writes four strings into)
    unsigned char _pad_8[0x8];
    uint32_t recordCapacity;                 // 10  // src: GUESS (confidence: high) (the record index wraps to zero on reaching it)
    unsigned char _pad_14[0x4];
    unsigned char debugDataLock[0x8];        // 18  // src: FO4_PDB (confidence: medium) (BGSImpactManager::ImpactDebugDataManager::DebugDataLock)
    uint32_t nextRecordIndex;                // 20  // src: GUESS (confidence: high) (record written at this index, then advanced and wrapped to zero)
    int32_t unk24;                           // 24
    char isEnabled;                          // 28  // src: GUESS (confidence: high) (TrackImpact records only when set; Disable clears it and frees the records)
    char dataChanged;                        // 29  // src: FO4_PDB (confidence: medium) (BGSImpactManager::ImpactDebugDataManager::bDataChanged)
};
static_assert(offsetof(BGSImpactManager__ImpactDebugDataManager, dataChanged) == 0x29, "BGSImpactManager__ImpactDebugDataManager layout");
