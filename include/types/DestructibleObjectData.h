// DestructibleObjectData -- the class owns functions of the original (names from its link map / debug information); its members follow Fallout 4's class, which has one more at 10
// Declares the methods of src/shared/tesforms/DestructibleObjectData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct QueuedFile;
struct DestructibleObjectStage;

struct DestructibleObjectData {
    SKD_METHOD long long Destruct_1401d25e0();          // sub_1401d25e0

    // members
    uint32_t health;                          // 00  // src: FO4_PDB (confidence: medium) DestructibleObjectData::iHealth
    uint8_t numStages;                        // 04  // src: FO4_PDB (confidence: high) DestructibleObjectData::cNumStages (bound of the loop over the stages)
    uint8_t flags;                            // 05  // src: FO4_PDB (confidence: medium) DestructibleObjectData::cFlags
    unsigned char _pad_6[0x2];
    DestructibleObjectStage** stagesArray;    // 08  // src: FO4_PDB (confidence: high) DestructibleObjectData::pStagesArray (one pointer to a stage of 0x28 bytes per entry)  // type src: COMMONLIB, FO4_PDB (pointer to one pointer per stage)
    uint32_t replacementModelRefCount;        // 10  // src: FO4_PDB (confidence: medium) DestructibleObjectData::iReplacementModelRefCount
    unsigned char _pad_14[0x4];
    QueuedFile* preloadedReplacementModels;   // 18  // src: FO4_PDB (confidence: high) DestructibleObjectData::spPreloadedReplacementModels (counted reference, released with the data)  // type src: FO4_PDB
};
static_assert(offsetof(DestructibleObjectData, numStages) == 0x04, "DestructibleObjectData layout");
static_assert(offsetof(DestructibleObjectData, stagesArray) == 0x08, "DestructibleObjectData layout");
static_assert(offsetof(DestructibleObjectData, replacementModelRefCount) == 0x10, "DestructibleObjectData layout");
static_assert(offsetof(DestructibleObjectData, preloadedReplacementModels) == 0x18, "DestructibleObjectData layout");
static_assert(sizeof(DestructibleObjectData) == 0x20, "DestructibleObjectData layout");
