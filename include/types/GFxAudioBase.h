// GFxAudioBase -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxAudioBase {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t SType;                           // 10
    unsigned char _pad_14[0x4];
    float MaxTimeDifference;                  // 18
    uint32_t CheckFrameInterval;              // 1C
    uint32_t SyncType;                        // 20
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(GFxAudioBase) == 0x28, "GFxAudioBase layout");
static_assert(offsetof(GFxAudioBase, __vftable) == 0x00, "GFxAudioBase layout");
static_assert(offsetof(GFxAudioBase, RefCount) == 0x08, "GFxAudioBase layout");
static_assert(offsetof(GFxAudioBase, SType) == 0x10, "GFxAudioBase layout");
static_assert(offsetof(GFxAudioBase, MaxTimeDifference) == 0x18, "GFxAudioBase layout");
static_assert(offsetof(GFxAudioBase, CheckFrameInterval) == 0x1C, "GFxAudioBase layout");
static_assert(offsetof(GFxAudioBase, SyncType) == 0x20, "GFxAudioBase layout");
