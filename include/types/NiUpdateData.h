// NiUpdateData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct NiUpdateData {
    float time;                               // 00  also FO4_PDB: NiUpdateData::fTime
    uint32_t flags;                           // 04  REX::TEnumSet<Flag, std::uint32_t>; also FO4_PDB: NiUpdateData::Flags. Bit 0: update the controllers as well
};

static_assert(sizeof(NiUpdateData) == 0x8, "NiUpdateData layout");
static_assert(offsetof(NiUpdateData, time) == 0x00, "NiUpdateData layout");
static_assert(offsetof(NiUpdateData, flags) == 0x04, "NiUpdateData layout");
