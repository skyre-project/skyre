// Struct_1411cbfd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411cbfd0 {
    uint32_t unk00;                           // 00  std::uint32_t
    char unk04;                               // 04
    char unk05;                               // 05
    char unk06;                               // 06
    unsigned char _pad_7[0x1];
};

static_assert(sizeof(Struct_1411cbfd0) == 0x8, "Struct_1411cbfd0 layout");
static_assert(offsetof(Struct_1411cbfd0, unk00) == 0x00, "Struct_1411cbfd0 layout");
static_assert(offsetof(Struct_1411cbfd0, unk04) == 0x04, "Struct_1411cbfd0 layout");
static_assert(offsetof(Struct_1411cbfd0, unk05) == 0x05, "Struct_1411cbfd0 layout");
static_assert(offsetof(Struct_1411cbfd0, unk06) == 0x06, "Struct_1411cbfd0 layout");
