// hkpImpulseLimitBreachedElem -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpConstraintInstance;
struct hkpSolverResults;

struct hkpImpulseLimitBreachedElem {
    uint16_t type;                            // 00
    uint16_t isContact;                       // 02
    unsigned char _pad_4[0x4];
    hkpConstraintInstance* constraintInstance; // 08
    hkpSolverResults* solverResult;           // 10
    unsigned char _pad_18[0x8];
};

static_assert(sizeof(hkpImpulseLimitBreachedElem) == 0x20, "hkpImpulseLimitBreachedElem layout");
static_assert(offsetof(hkpImpulseLimitBreachedElem, type) == 0x00, "hkpImpulseLimitBreachedElem layout");
static_assert(offsetof(hkpImpulseLimitBreachedElem, isContact) == 0x02, "hkpImpulseLimitBreachedElem layout");
static_assert(offsetof(hkpImpulseLimitBreachedElem, constraintInstance) == 0x08, "hkpImpulseLimitBreachedElem layout");
static_assert(offsetof(hkpImpulseLimitBreachedElem, solverResult) == 0x10, "hkpImpulseLimitBreachedElem layout");
