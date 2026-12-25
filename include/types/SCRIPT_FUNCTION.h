// SCRIPT_FUNCTION -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct SCRIPT_PARAMETER;

struct SCRIPT_FUNCTION {
    char* functionName;                       // 00
    char* shortName;                          // 08
    uint32_t output;                          // 10  SCRIPT_OUTPUT
    uint32_t pad14;                           // 14  std::uint32_t
    char* helpString;                         // 18
    bool referenceFunction;                   // 20
    uint8_t pad21;                            // 21  std::uint8_t
    uint16_t numParams;                       // 22  std::uint16_t
    uint32_t pad24;                           // 24  std::uint32_t
    SCRIPT_PARAMETER* params;                 // 28
    void* executeFunction;                    // 30  Execute_t*
    void* compileFunction;                    // 38  Compile_t*
    void* conditionFunction;                  // 40  Condition_t*
    bool editorFilter;                        // 48
    bool invalidatesCellList;                 // 49
    uint16_t pad4A;                           // 4A  std::uint16_t
    uint32_t pad4C;                           // 4C  std::uint32_t
};

static_assert(sizeof(SCRIPT_FUNCTION) == 0x50, "SCRIPT_FUNCTION layout");
static_assert(offsetof(SCRIPT_FUNCTION, functionName) == 0x00, "SCRIPT_FUNCTION layout");
static_assert(offsetof(SCRIPT_FUNCTION, shortName) == 0x08, "SCRIPT_FUNCTION layout");
static_assert(offsetof(SCRIPT_FUNCTION, output) == 0x10, "SCRIPT_FUNCTION layout");
static_assert(offsetof(SCRIPT_FUNCTION, pad14) == 0x14, "SCRIPT_FUNCTION layout");
static_assert(offsetof(SCRIPT_FUNCTION, helpString) == 0x18, "SCRIPT_FUNCTION layout");
static_assert(offsetof(SCRIPT_FUNCTION, referenceFunction) == 0x20, "SCRIPT_FUNCTION layout");
static_assert(offsetof(SCRIPT_FUNCTION, pad21) == 0x21, "SCRIPT_FUNCTION layout");
static_assert(offsetof(SCRIPT_FUNCTION, numParams) == 0x22, "SCRIPT_FUNCTION layout");
static_assert(offsetof(SCRIPT_FUNCTION, pad24) == 0x24, "SCRIPT_FUNCTION layout");
static_assert(offsetof(SCRIPT_FUNCTION, params) == 0x28, "SCRIPT_FUNCTION layout");
static_assert(offsetof(SCRIPT_FUNCTION, executeFunction) == 0x30, "SCRIPT_FUNCTION layout");
static_assert(offsetof(SCRIPT_FUNCTION, compileFunction) == 0x38, "SCRIPT_FUNCTION layout");
static_assert(offsetof(SCRIPT_FUNCTION, conditionFunction) == 0x40, "SCRIPT_FUNCTION layout");
static_assert(offsetof(SCRIPT_FUNCTION, editorFilter) == 0x48, "SCRIPT_FUNCTION layout");
static_assert(offsetof(SCRIPT_FUNCTION, invalidatesCellList) == 0x49, "SCRIPT_FUNCTION layout");
static_assert(offsetof(SCRIPT_FUNCTION, pad4A) == 0x4A, "SCRIPT_FUNCTION layout");
static_assert(offsetof(SCRIPT_FUNCTION, pad4C) == 0x4C, "SCRIPT_FUNCTION layout");
