// name: BSLightingEmissiveSettings  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141518700
// BSLightingEmissiveSettings -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSLightingEmissiveSettings {
    double unk00;                             // 00
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(BSLightingEmissiveSettings) == 0x10, "BSLightingEmissiveSettings layout");
static_assert(offsetof(BSLightingEmissiveSettings, unk00) == 0x00, "BSLightingEmissiveSettings layout");
static_assert(offsetof(BSLightingEmissiveSettings, unk08) == 0x08, "BSLightingEmissiveSettings layout");
