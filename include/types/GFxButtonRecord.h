// GFxButtonRecord -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxButtonRecord {
    unsigned char Filters[0x18];                       // 00
    unsigned char ButtonMatrix[0x18];                  // 18
    unsigned char ButtonCxform[0x20];                  // 30
    unsigned char CharacterId[0x4];                   // 50
    uint16_t ButtonLayer;                     // 54
    unsigned char _pad_56[0x2];
    uint32_t BlendMode;                       // 58
    uint8_t Flags;                            // 5C
    unsigned char _pad_5D[0x3];
};

static_assert(sizeof(GFxButtonRecord) == 0x60, "GFxButtonRecord layout");
static_assert(offsetof(GFxButtonRecord, Filters) == 0x00, "GFxButtonRecord layout");
static_assert(offsetof(GFxButtonRecord, ButtonMatrix) == 0x18, "GFxButtonRecord layout");
static_assert(offsetof(GFxButtonRecord, ButtonCxform) == 0x30, "GFxButtonRecord layout");
static_assert(offsetof(GFxButtonRecord, CharacterId) == 0x50, "GFxButtonRecord layout");
static_assert(offsetof(GFxButtonRecord, ButtonLayer) == 0x54, "GFxButtonRecord layout");
static_assert(offsetof(GFxButtonRecord, BlendMode) == 0x58, "GFxButtonRecord layout");
static_assert(offsetof(GFxButtonRecord, Flags) == 0x5C, "GFxButtonRecord layout");
