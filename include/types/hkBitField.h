// hkBitField -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325a930), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkBitField {
    clib::hkArrayOf<uint32_t> words;          // 00
    int32_t numBits;                          // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkBitField) == 0x18, "hkBitField layout");
static_assert(offsetof(hkBitField, words) == 0x00, "hkBitField layout");
static_assert(offsetof(hkBitField, numBits) == 0x10, "hkBitField layout");
