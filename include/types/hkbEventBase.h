// hkbEventBase -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c600), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkbEventPayload;

struct hkbEventBase {
    int32_t id;                               // 00
    unsigned char _pad_4[0x4];
    hkbEventPayload* payload;                 // 08
};

static_assert(sizeof(hkbEventBase) == 0x10, "hkbEventBase layout");
static_assert(offsetof(hkbEventBase, id) == 0x00, "hkbEventBase layout");
static_assert(offsetof(hkbEventBase, payload) == 0x08, "hkbEventBase layout");
