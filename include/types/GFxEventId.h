// GFxEventId -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxEventId {
    uint32_t Id;                              // 00
    uint32_t WcharCode;                       // 04
    int16_t KeyCode;                          // 08
    unsigned char _pad_A[0x2];
    uint8_t RollOverCnt;                      // 0C
    unsigned char SpecialKeysState[0x1];              // 0D
    unsigned char _pad_E[0x2];
};

static_assert(sizeof(GFxEventId) == 0x10, "GFxEventId layout");
static_assert(offsetof(GFxEventId, Id) == 0x00, "GFxEventId layout");
static_assert(offsetof(GFxEventId, WcharCode) == 0x04, "GFxEventId layout");
static_assert(offsetof(GFxEventId, KeyCode) == 0x08, "GFxEventId layout");
static_assert(offsetof(GFxEventId, RollOverCnt) == 0x0C, "GFxEventId layout");
static_assert(offsetof(GFxEventId, SpecialKeysState) == 0x0D, "GFxEventId layout");
