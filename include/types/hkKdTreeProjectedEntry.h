// hkKdTreeProjectedEntry -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkKdTreeProjectedEntry {
    uint16_t min[3];                          // 00
    unsigned char _pad_6[0x2];
    uint32_t primIdHigh;                      // 08
    uint16_t max[3];                          // 0C
    unsigned char _pad_12[0x2];
    uint32_t primIdLow;                       // 14
    unsigned char _pad_18[0x8];
};

static_assert(sizeof(hkKdTreeProjectedEntry) == 0x20, "hkKdTreeProjectedEntry layout");
static_assert(offsetof(hkKdTreeProjectedEntry, min) == 0x00, "hkKdTreeProjectedEntry layout");
static_assert(offsetof(hkKdTreeProjectedEntry, primIdHigh) == 0x08, "hkKdTreeProjectedEntry layout");
static_assert(offsetof(hkKdTreeProjectedEntry, max) == 0x0C, "hkKdTreeProjectedEntry layout");
static_assert(offsetof(hkKdTreeProjectedEntry, primIdLow) == 0x14, "hkKdTreeProjectedEntry layout");
