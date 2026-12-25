// Struct_1415401b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSImagespaceShader;

struct Struct_1415401b0 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    BSImagespaceShader* unk18;                // 18  (run time: BSImagespaceShader)
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
    uint8_t unk30;                            // 30  std::uint8_t
    char unk31;                               // 31
    unsigned char _pad_32[0x6];
    void* unk38;                              // 38
    uint8_t unk40[32];                        // 40  std::uint8_t [0x20]
    void* unk60;                              // 60
};

static_assert(sizeof(Struct_1415401b0) == 0x68, "Struct_1415401b0 layout");
static_assert(offsetof(Struct_1415401b0, unk00) == 0x00, "Struct_1415401b0 layout");
static_assert(offsetof(Struct_1415401b0, unk08) == 0x08, "Struct_1415401b0 layout");
static_assert(offsetof(Struct_1415401b0, unk18) == 0x18, "Struct_1415401b0 layout");
static_assert(offsetof(Struct_1415401b0, unk28) == 0x28, "Struct_1415401b0 layout");
static_assert(offsetof(Struct_1415401b0, unk30) == 0x30, "Struct_1415401b0 layout");
static_assert(offsetof(Struct_1415401b0, unk31) == 0x31, "Struct_1415401b0 layout");
static_assert(offsetof(Struct_1415401b0, unk38) == 0x38, "Struct_1415401b0 layout");
static_assert(offsetof(Struct_1415401b0, unk40) == 0x40, "Struct_1415401b0 layout");
static_assert(offsetof(Struct_1415401b0, unk60) == 0x60, "Struct_1415401b0 layout");
