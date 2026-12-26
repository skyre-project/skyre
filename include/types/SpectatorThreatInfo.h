// SpectatorThreatInfo -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/SpectatorThreatInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct SpectatorThreatInfo {
    SKD_METHOD long long SetupThreatFromActorToCombatTarget(void* src__p); // sub_1407c0320
    SKD_METHOD void Update();                           // sub_1407c0430
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* loadBuf /* src: GUESS (medium) */); // sub_1407c06d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    unsigned char targetHandle[0x4];         // 04  // src: FO4_PDB (confidence: medium) (SpectatorThreatInfo::hTarget)
    unsigned char threatLevel[0x8];          // 08  // src: FO4_PDB (confidence: medium) (SpectatorThreatInfo::eThreatLevel)
    uint64_t lastPerceivedTime;              // 10  // src: FO4_PDB (confidence: medium) SpectatorThreatInfo::iLastPerceivedTime (tick value rebuilt on load, between threat level and radius)
    unsigned char radius[0x4];               // 18  // src: FO4_PDB (confidence: medium) (SpectatorThreatInfo::fRadius)
    unsigned char lastKnownPosSource[0xC];   // 1C  // src: FO4_PDB (confidence: medium) (SpectatorThreatInfo::LastKnownPosSource)
    unsigned char lastKnownPosTarget[0xC];   // 28  // src: FO4_PDB (confidence: medium) (SpectatorThreatInfo::LastKnownPosTarget)
    unsigned char hasSource[0x1];            // 34  // src: FO4_PDB (confidence: medium) (SpectatorThreatInfo::bHasSource)
    unsigned char hasTarget[0x8];            // 35  // src: FO4_PDB (confidence: medium) (SpectatorThreatInfo::bHasTarget)
};
static_assert(offsetof(SpectatorThreatInfo, hasTarget) == 0x35, "SpectatorThreatInfo layout");
