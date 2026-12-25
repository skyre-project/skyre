// INTERIOR_DATA -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct INTERIOR_DATA {
    clib::Color ambient;                      // 00  Color
    clib::Color directional;                  // 04  Color
    clib::Color fogColorNear;                 // 08  Color
    float fogNear;                            // 0C
    float fogFar;                             // 10
    uint32_t directionalXY;                   // 14  std::uint32_t
    uint32_t directionalZ;                    // 18  std::uint32_t
    float directionalFade;                    // 1C
    float clipDist;                           // 20
    float fogPower;                           // 24
    clib::BGSDirectionalAmbientLightingColors directionalAmbientLightingColors; // 28  BGSDirectionalAmbientLightingColors
    clib::Color fogColorFar;                  // 48  Color
    float fogClamp;                           // 4C
    float lightFadeStart;                     // 50
    float lightFadeEnd;                       // 54
    uint32_t lightingTemplateInheritanceFlags; // 58  REX::TEnumSet<Inherit, std::uint32_t>
    uint32_t unk5C;                           // 5C  std::uint32_t
};

static_assert(sizeof(INTERIOR_DATA) == 0x60, "INTERIOR_DATA layout");
static_assert(offsetof(INTERIOR_DATA, ambient) == 0x00, "INTERIOR_DATA layout");
static_assert(offsetof(INTERIOR_DATA, directional) == 0x04, "INTERIOR_DATA layout");
static_assert(offsetof(INTERIOR_DATA, fogColorNear) == 0x08, "INTERIOR_DATA layout");
static_assert(offsetof(INTERIOR_DATA, fogNear) == 0x0C, "INTERIOR_DATA layout");
static_assert(offsetof(INTERIOR_DATA, fogFar) == 0x10, "INTERIOR_DATA layout");
static_assert(offsetof(INTERIOR_DATA, directionalXY) == 0x14, "INTERIOR_DATA layout");
static_assert(offsetof(INTERIOR_DATA, directionalZ) == 0x18, "INTERIOR_DATA layout");
static_assert(offsetof(INTERIOR_DATA, directionalFade) == 0x1C, "INTERIOR_DATA layout");
static_assert(offsetof(INTERIOR_DATA, clipDist) == 0x20, "INTERIOR_DATA layout");
static_assert(offsetof(INTERIOR_DATA, fogPower) == 0x24, "INTERIOR_DATA layout");
static_assert(offsetof(INTERIOR_DATA, directionalAmbientLightingColors) == 0x28, "INTERIOR_DATA layout");
static_assert(offsetof(INTERIOR_DATA, fogColorFar) == 0x48, "INTERIOR_DATA layout");
static_assert(offsetof(INTERIOR_DATA, fogClamp) == 0x4C, "INTERIOR_DATA layout");
static_assert(offsetof(INTERIOR_DATA, lightFadeStart) == 0x50, "INTERIOR_DATA layout");
static_assert(offsetof(INTERIOR_DATA, lightFadeEnd) == 0x54, "INTERIOR_DATA layout");
static_assert(offsetof(INTERIOR_DATA, lightingTemplateInheritanceFlags) == 0x58, "INTERIOR_DATA layout");
static_assert(offsetof(INTERIOR_DATA, unk5C) == 0x5C, "INTERIOR_DATA layout");
