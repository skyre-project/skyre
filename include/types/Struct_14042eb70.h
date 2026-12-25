// Struct_14042eb70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14042eb70 {
    uint32_t unk00;                           // 00  std::uint32_t
    char unk04;                               // 04
    char unk05;                               // 05
    unsigned char _pad_6[0x2];
    void* unk08;                              // 08
};

static_assert(sizeof(Struct_14042eb70) == 0x10, "Struct_14042eb70 layout");
static_assert(offsetof(Struct_14042eb70, unk00) == 0x00, "Struct_14042eb70 layout");
static_assert(offsetof(Struct_14042eb70, unk04) == 0x04, "Struct_14042eb70 layout");
static_assert(offsetof(Struct_14042eb70, unk05) == 0x05, "Struct_14042eb70 layout");
static_assert(offsetof(Struct_14042eb70, unk08) == 0x08, "Struct_14042eb70 layout");
