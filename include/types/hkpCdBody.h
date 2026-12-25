// hkpCdBody -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261370), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpShape;

struct hkpCdBody {
    hkpShape* shape;                          // 00
    uint32_t shapeKey;                        // 08
    unsigned char _pad_C[0x4];
    void* motion;                             // 10
    hkpCdBody* parent;                        // 18
};

static_assert(sizeof(hkpCdBody) == 0x20, "hkpCdBody layout");
static_assert(offsetof(hkpCdBody, shape) == 0x00, "hkpCdBody layout");
static_assert(offsetof(hkpCdBody, shapeKey) == 0x08, "hkpCdBody layout");
static_assert(offsetof(hkpCdBody, motion) == 0x10, "hkpCdBody layout");
static_assert(offsetof(hkpCdBody, parent) == 0x18, "hkpCdBody layout");
