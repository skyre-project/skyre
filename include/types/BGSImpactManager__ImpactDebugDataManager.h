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
    void* debugData;                         // 00  // src: FO4_PDB (confidence: high) ImpactDebugDataManager::DebugData (record buffer given four strings per entry in TrackImpact)
    unsigned char _pad_8[0x8];
    uint32_t debugDataSize;                  // 10  // src: FO4_PDB (confidence: high) ImpactDebugDataManager::DebugData.iSize (bound at which the record index wraps in TrackImpact)
    unsigned char _pad_14[0x4];
    unsigned char debugDataLock[0x8];        // 18  // src: FO4_PDB (confidence: medium) (BGSImpactManager::ImpactDebugDataManager::DebugDataLock)
    uint32_t trackerIndex;                   // 20  // src: FO4_PDB (confidence: high) ImpactDebugDataManager::uiTrackerIndex (write index advanced and wrapped in TrackImpact)
    int32_t currentLogLevel;                 // 24  // src: FO4_PDB (confidence: high) ImpactDebugDataManager::eCurrentLogLevel (level raised or lowered under the lock in ChangeDebugLogLevel)
    char debugEnabled;                       // 28  // src: FO4_PDB (confidence: high) ImpactDebugDataManager::bDebugEnabled (TrackImpact records only when set; same position in the run)
    char dataChanged;                        // 29  // src: FO4_PDB (confidence: medium) (BGSImpactManager::ImpactDebugDataManager::bDataChanged)
};
static_assert(offsetof(BGSImpactManager__ImpactDebugDataManager, dataChanged) == 0x29, "BGSImpactManager__ImpactDebugDataManager layout");
