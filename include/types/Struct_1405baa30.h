// Struct_1405baa30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 73 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405baa30 {
    float unk00;                              // 00
    unsigned char _pad_4[0xC];
    void* effectSetting;                      // 10  // src: FO4_PDB (confidence: medium) EffectItem::pEffectSetting (old: unk10)
};

static_assert(sizeof(Struct_1405baa30) == 0x18, "Struct_1405baa30 layout");
static_assert(offsetof(Struct_1405baa30, unk00) == 0x00, "Struct_1405baa30 layout");
static_assert(offsetof(Struct_1405baa30, effectSetting) == 0x10, "Struct_1405baa30 layout");
