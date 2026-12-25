// hkSolverAllocator::Element -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkSolverAllocator__Element {
    char* start;                              // 00
    int32_t size;                             // 08
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(hkSolverAllocator__Element) == 0x10, "hkSolverAllocator__Element layout");
static_assert(offsetof(hkSolverAllocator__Element, start) == 0x00, "hkSolverAllocator__Element layout");
static_assert(offsetof(hkSolverAllocator__Element, size) == 0x08, "hkSolverAllocator__Element layout");
