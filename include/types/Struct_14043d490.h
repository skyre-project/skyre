// Struct_14043d490 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14043d490 {
    unsigned char _pad_0[0x158];
    void* unk158;                             // 158
    unsigned char _pad_160[0xD8];
    void* unk238;                             // 238
    uint8_t unk240;                           // 240  std::uint8_t
    unsigned char _pad_241[0x7];
};

static_assert(sizeof(Struct_14043d490) == 0x248, "Struct_14043d490 layout");
static_assert(offsetof(Struct_14043d490, unk158) == 0x158, "Struct_14043d490 layout");
static_assert(offsetof(Struct_14043d490, unk238) == 0x238, "Struct_14043d490 layout");
static_assert(offsetof(Struct_14043d490, unk240) == 0x240, "Struct_14043d490 layout");
