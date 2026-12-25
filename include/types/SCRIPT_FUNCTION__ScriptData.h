// SCRIPT_FUNCTION::ScriptData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct SCRIPT_FUNCTION__ScriptData {
    uint16_t opcode;                          // 00  std::uint16_t
    uint16_t chunkSize;                       // 02  std::uint16_t
    uint16_t numParams;                       // 04  std::uint16_t
};

static_assert(sizeof(SCRIPT_FUNCTION__ScriptData) == 0x6, "SCRIPT_FUNCTION__ScriptData layout");
static_assert(offsetof(SCRIPT_FUNCTION__ScriptData, opcode) == 0x00, "SCRIPT_FUNCTION__ScriptData layout");
static_assert(offsetof(SCRIPT_FUNCTION__ScriptData, chunkSize) == 0x02, "SCRIPT_FUNCTION__ScriptData layout");
static_assert(offsetof(SCRIPT_FUNCTION__ScriptData, numParams) == 0x04, "SCRIPT_FUNCTION__ScriptData layout");
