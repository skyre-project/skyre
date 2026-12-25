// Struct_1407b37c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407b37c0 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    unsigned char _pad_8[0x1C];
    char unk24;                               // 24
    unsigned char _pad_25[0x3];
};

static_assert(sizeof(Struct_1407b37c0) == 0x28, "Struct_1407b37c0 layout");
static_assert(offsetof(Struct_1407b37c0, unk00) == 0x00, "Struct_1407b37c0 layout");
static_assert(offsetof(Struct_1407b37c0, unk04) == 0x04, "Struct_1407b37c0 layout");
static_assert(offsetof(Struct_1407b37c0, unk24) == 0x24, "Struct_1407b37c0 layout");
