// SCRIPT_PARAMETER -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/SCRIPT_PARAMETER.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"


struct TESObjectREFR;  // classhdr: method type
struct ScriptLocals;  // classhdr: method type
struct SCRIPT_PARAMETER {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    char* paramName;                          // 00
    uint32_t paramType;                       // 08  REX::TEnumSet<SCRIPT_PARAM_TYPE, std::uint32_t>
    bool optional;                            // 0C
    uint8_t pad0D;                            // 0D  std::uint8_t
    uint16_t pad0E;                           // 0E  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char ConditionFunction_IsFlagSetResult(s64 a2, TESObjectREFR* flag /* src: GUESS (low) */, TESObjectREFR* a4, int a5, void* owner__p, s64* outBits /* src: GUESS (medium) */); // sub_14034dbd0
    SKD_METHOD bool CheckFlagConditionResult(s64 key /* src: GUESS (low) */, TESObjectREFR* gate /* src: GUESS (medium) */, TESObjectREFR* extra /* src: GUESS (low) */, int flags /* src: GUESS (low) */, void* owner__p, u64* outValue /* src: GUESS (high) */); // sub_14034dc20
    SKD_METHOD char GetFlagConditionValue(void* inObj__p, TESObjectREFR* gate /* src: GUESS (low) */, TESObjectREFR* extra /* src: GUESS (low) */, int flags /* src: GUESS (low) */, ScriptLocals* owner /* src: GUESS (low) */, u64* outValue /* src: GUESS (medium) */); // sub_14034dc70
    SKD_METHOD char TESForm_EvaluateFlagCondition(s64 reserved2 /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (low) */, TESObjectREFR* reserved3 /* src: GUESS (low) */, int reserved4 /* src: GUESS (low) */, void* owner__p, s64* result /* src: GUESS (medium) */); // sub_14034dd80
};

static_assert(sizeof(SCRIPT_PARAMETER) == 0x10, "SCRIPT_PARAMETER layout");
static_assert(offsetof(SCRIPT_PARAMETER, paramName) == 0x00, "SCRIPT_PARAMETER layout");
static_assert(offsetof(SCRIPT_PARAMETER, paramType) == 0x08, "SCRIPT_PARAMETER layout");
static_assert(offsetof(SCRIPT_PARAMETER, optional) == 0x0C, "SCRIPT_PARAMETER layout");
static_assert(offsetof(SCRIPT_PARAMETER, pad0D) == 0x0D, "SCRIPT_PARAMETER layout");
static_assert(offsetof(SCRIPT_PARAMETER, pad0E) == 0x0E, "SCRIPT_PARAMETER layout");
