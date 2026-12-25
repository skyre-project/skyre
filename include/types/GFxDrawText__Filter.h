// GFxDrawText__Filter -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxDrawText__Filter {
    uint32_t Type;                            // 00
    unsigned char _pad_4[0x8];
    uint32_t unk0C;                           // 0C
    uint32_t unk10;                           // 10
    uint8_t unk14;                            // 14
    unsigned char _pad_15[0x3];
    uint32_t unk18;                           // 18
    uint32_t unk1C;                           // 1C
};

static_assert(sizeof(GFxDrawText__Filter) == 0x20, "GFxDrawText__Filter layout");
static_assert(offsetof(GFxDrawText__Filter, Type) == 0x00, "GFxDrawText__Filter layout");
static_assert(offsetof(GFxDrawText__Filter, unk0C) == 0x0C, "GFxDrawText__Filter layout");
static_assert(offsetof(GFxDrawText__Filter, unk10) == 0x10, "GFxDrawText__Filter layout");
static_assert(offsetof(GFxDrawText__Filter, unk14) == 0x14, "GFxDrawText__Filter layout");
static_assert(offsetof(GFxDrawText__Filter, unk18) == 0x18, "GFxDrawText__Filter layout");
static_assert(offsetof(GFxDrawText__Filter, unk1C) == 0x1C, "GFxDrawText__Filter layout");
