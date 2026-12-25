// hkpEntity::SpuCollisionCallback -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264710), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpEntity__SpuCollisionCallback {
    void* util;                               // 00  // src: COMMONLIB (type)
    uint16_t capacity;                        // 08
    uint8_t eventFilter;                      // 0A
    uint8_t userFilter;                       // 0B
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(hkpEntity__SpuCollisionCallback) == 0x10, "hkpEntity__SpuCollisionCallback layout");
static_assert(offsetof(hkpEntity__SpuCollisionCallback, util) == 0x00, "hkpEntity__SpuCollisionCallback layout");
static_assert(offsetof(hkpEntity__SpuCollisionCallback, capacity) == 0x08, "hkpEntity__SpuCollisionCallback layout");
static_assert(offsetof(hkpEntity__SpuCollisionCallback, eventFilter) == 0x0A, "hkpEntity__SpuCollisionCallback layout");
static_assert(offsetof(hkpEntity__SpuCollisionCallback, userFilter) == 0x0B, "hkpEntity__SpuCollisionCallback layout");
