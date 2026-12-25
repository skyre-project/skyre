// hkProcessContext -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkVisualDebugger;

struct hkProcessContext {
    void* __vftable;                          // 00
    hkVisualDebugger* owner;                  // 08
    clib::hkInplaceArrayOf<char*, 48> monitorStreamBegins; // 10
    clib::hkInplaceArrayOf<char*, 48> monitorStreamEnds; // 50
};

static_assert(sizeof(hkProcessContext) == 0x90, "hkProcessContext layout");
static_assert(offsetof(hkProcessContext, __vftable) == 0x00, "hkProcessContext layout");
static_assert(offsetof(hkProcessContext, owner) == 0x08, "hkProcessContext layout");
static_assert(offsetof(hkProcessContext, monitorStreamBegins) == 0x10, "hkProcessContext layout");
static_assert(offsetof(hkProcessContext, monitorStreamEnds) == 0x50, "hkProcessContext layout");
