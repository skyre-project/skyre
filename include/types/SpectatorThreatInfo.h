// SpectatorThreatInfo -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/SpectatorThreatInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct SpectatorThreatInfo {
    SKD_METHOD long long SetupThreatFromActorToCombatTarget(void* src__p); // sub_1407c0320
    SKD_METHOD void Update();                           // sub_1407c0430
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* loadBuf /* src: GUESS (medium) */); // sub_1407c06d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t source;                          // 00  src: FO4_PDB (confidence: medium) SpectatorThreatInfo::hSource
    uint32_t targetHandle;                    // 04  // src: FO4_PDB (confidence: medium) (SpectatorThreatInfo::hTarget)
    uint32_t threatLevel;                     // 08  // src: FO4_PDB (confidence: medium) (SpectatorThreatInfo::eThreatLevel)
    unsigned char _pad_C[0x4];
    uint64_t lastPerceivedTime;              // 10  // src: FO4_PDB (confidence: medium) SpectatorThreatInfo::iLastPerceivedTime (tick value rebuilt on load, between threat level and radius)
    float radius;                             // 18  // src: FO4_PDB (confidence: medium) (SpectatorThreatInfo::fRadius)
    clib::NiPoint3 lastKnownPosSource;        // 1C  // src: FO4_PDB (confidence: medium) (SpectatorThreatInfo::LastKnownPosSource)
    clib::NiPoint3 lastKnownPosTarget;        // 28  // src: FO4_PDB (confidence: medium) (SpectatorThreatInfo::LastKnownPosTarget)
    char hasSource;                           // 34  // src: FO4_PDB (confidence: medium) (SpectatorThreatInfo::bHasSource)
    char hasTarget;                           // 35  // src: FO4_PDB (confidence: medium) (SpectatorThreatInfo::bHasTarget)
    unsigned char _pad_36[0x7];
};
static_assert(offsetof(SpectatorThreatInfo, hasTarget) == 0x35, "SpectatorThreatInfo layout");
