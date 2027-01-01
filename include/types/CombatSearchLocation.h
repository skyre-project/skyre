// CombatSearchLocation -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatSearchLocation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatSearchLocation {
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140817dc0

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    int32_t unk00;                            // 00  std::int32_t
    int32_t unk04;                            // 04  std::int32_t
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
    int64_t unk10;                            // 10  std::int64_t
    float timeStamp;                          // 18  // src: GUESS (confidence: medium) (subtracted from the current AI time to get the age)
    float baseScore;                          // 1C  // src: GUESS (confidence: medium) (age is subtracted from it to get the location score)
};
static_assert(offsetof(CombatSearchLocation, unk00) == 0x00, "CombatSearchLocation layout");
static_assert(offsetof(CombatSearchLocation, unk04) == 0x04, "CombatSearchLocation layout");
static_assert(offsetof(CombatSearchLocation, unk08) == 0x08, "CombatSearchLocation layout");
static_assert(offsetof(CombatSearchLocation, unk10) == 0x10, "CombatSearchLocation layout");
static_assert(offsetof(CombatSearchLocation, timeStamp) == 0x18, "CombatSearchLocation layout");
static_assert(offsetof(CombatSearchLocation, baseScore) == 0x1C, "CombatSearchLocation layout");
