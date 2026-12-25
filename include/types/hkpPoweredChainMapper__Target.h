// hkpPoweredChainMapper::Target -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143266400), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpPoweredChainData;

struct hkpPoweredChainMapper__Target {
    hkpPoweredChainData* chain;               // 00
    int32_t infoIndex;                        // 08
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(hkpPoweredChainMapper__Target) == 0x10, "hkpPoweredChainMapper__Target layout");
static_assert(offsetof(hkpPoweredChainMapper__Target, chain) == 0x00, "hkpPoweredChainMapper__Target layout");
static_assert(offsetof(hkpPoweredChainMapper__Target, infoIndex) == 0x08, "hkpPoweredChainMapper__Target layout");
