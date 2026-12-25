// hkpViolatedConstraintArray -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpConstraintInstance;

struct hkpViolatedConstraintArray {
    uint32_t nextFreeElement;                 // 00
    unsigned char _pad_4[0x4];
    hkpConstraintInstance* constraints[128];  // 08
};

static_assert(sizeof(hkpViolatedConstraintArray) == 0x408, "hkpViolatedConstraintArray layout");
static_assert(offsetof(hkpViolatedConstraintArray, nextFreeElement) == 0x00, "hkpViolatedConstraintArray layout");
static_assert(offsetof(hkpViolatedConstraintArray, constraints) == 0x08, "hkpViolatedConstraintArray layout");
