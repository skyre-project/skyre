// TESPlayerBowShotEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESPlayerBowShotEvent {
    uint32_t weapon;                          // 00  FormID
    uint32_t ammo;                            // 04  FormID
    float shotPower;                          // 08  float
    bool isSunGazing;                         // 0C  src: EXE (read there by PlayerBowShotArguments; CommonLib has 09)
    unsigned char _pad_D[0x3];
};

static_assert(sizeof(TESPlayerBowShotEvent) == 0x10, "TESPlayerBowShotEvent layout");
static_assert(offsetof(TESPlayerBowShotEvent, weapon) == 0x00, "TESPlayerBowShotEvent layout");
static_assert(offsetof(TESPlayerBowShotEvent, ammo) == 0x04, "TESPlayerBowShotEvent layout");
static_assert(offsetof(TESPlayerBowShotEvent, shotPower) == 0x08, "TESPlayerBowShotEvent layout");
static_assert(offsetof(TESPlayerBowShotEvent, isSunGazing) == 0x0C, "TESPlayerBowShotEvent layout");
