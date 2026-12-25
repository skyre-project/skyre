// hkDataObject::Value -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkDataObjectImpl;

struct hkDataObject__Value {
    hkDataObjectImpl* impl;                   // 00
    char* name;                               // 08
};

static_assert(sizeof(hkDataObject__Value) == 0x10, "hkDataObject__Value layout");
static_assert(offsetof(hkDataObject__Value, impl) == 0x00, "hkDataObject__Value layout");
static_assert(offsetof(hkDataObject__Value, name) == 0x08, "hkDataObject__Value layout");
