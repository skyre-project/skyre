// Struct_141152400 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141152400 {
    Struct_141152400* unk00;                  // 00
    Struct_141152400* unk08;                  // 08
    unsigned char _pad_10[0x10];
    double unk20;                             // 20
    unsigned char _pad_28[0x10];
    double unk38;                             // 38
    void* unk40;                              // 40  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_48[0x8];
    int32_t unk50;                            // 50  std::int32_t
    int32_t unk54;                            // 54  std::int32_t
    int32_t unk58;                            // 58  std::int32_t
    unsigned char _pad_5C[0x4];
    int64_t unk60;                            // 60  std::int64_t
    int32_t unk68;                            // 68  std::int32_t
    unsigned char _pad_6C[0x4];
    void* unk70;                              // 70
};

static_assert(sizeof(Struct_141152400) == 0x78, "Struct_141152400 layout");
static_assert(offsetof(Struct_141152400, unk00) == 0x00, "Struct_141152400 layout");
static_assert(offsetof(Struct_141152400, unk08) == 0x08, "Struct_141152400 layout");
static_assert(offsetof(Struct_141152400, unk20) == 0x20, "Struct_141152400 layout");
static_assert(offsetof(Struct_141152400, unk38) == 0x38, "Struct_141152400 layout");
static_assert(offsetof(Struct_141152400, unk40) == 0x40, "Struct_141152400 layout");
static_assert(offsetof(Struct_141152400, unk50) == 0x50, "Struct_141152400 layout");
static_assert(offsetof(Struct_141152400, unk54) == 0x54, "Struct_141152400 layout");
static_assert(offsetof(Struct_141152400, unk58) == 0x58, "Struct_141152400 layout");
static_assert(offsetof(Struct_141152400, unk60) == 0x60, "Struct_141152400 layout");
static_assert(offsetof(Struct_141152400, unk68) == 0x68, "Struct_141152400 layout");
static_assert(offsetof(Struct_141152400, unk70) == 0x70, "Struct_141152400 layout");
