// Struct_140462800 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct IAIWorldLocation;

struct Struct_140462800 {
    unsigned char _pad_0[0x8];
    IAIWorldLocation* location;               // 08  (run time: IAIWorldLocation)  // src: GUESS (confidence: medium) (world location of the procedure, made and tested at the start)
    IAIWorldLocation* unk10;                  // 10  (run time: IAIWorldLocation)
    unsigned char _pad_18[0x8];
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x8];
    uint32_t unk2C;                           // 2C  std::uint32_t
    float unk30;                              // 30
    unsigned char _pad_34[0x4];
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
    char unk40;                               // 40
    unsigned char _pad_41[0x17];
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x8];
    uint32_t unk64;                           // 64  std::uint32_t
    unsigned char _pad_68[0x1];
    uint8_t unk69;                            // 69  std::uint8_t
    uint16_t unk6A;                           // 6A  std::uint16_t
    uint8_t unk6C;                            // 6C  std::uint8_t
    uint8_t unk6D;                            // 6D  std::uint8_t
    unsigned char _pad_6E[0x2];
};

static_assert(sizeof(Struct_140462800) == 0x70, "Struct_140462800 layout");
static_assert(offsetof(Struct_140462800, location) == 0x08, "Struct_140462800 layout");
static_assert(offsetof(Struct_140462800, unk10) == 0x10, "Struct_140462800 layout");
static_assert(offsetof(Struct_140462800, unk20) == 0x20, "Struct_140462800 layout");
static_assert(offsetof(Struct_140462800, unk2C) == 0x2C, "Struct_140462800 layout");
static_assert(offsetof(Struct_140462800, unk30) == 0x30, "Struct_140462800 layout");
static_assert(offsetof(Struct_140462800, unk38) == 0x38, "Struct_140462800 layout");
static_assert(offsetof(Struct_140462800, unk40) == 0x40, "Struct_140462800 layout");
static_assert(offsetof(Struct_140462800, unk58) == 0x58, "Struct_140462800 layout");
static_assert(offsetof(Struct_140462800, unk64) == 0x64, "Struct_140462800 layout");
static_assert(offsetof(Struct_140462800, unk69) == 0x69, "Struct_140462800 layout");
static_assert(offsetof(Struct_140462800, unk6A) == 0x6A, "Struct_140462800 layout");
static_assert(offsetof(Struct_140462800, unk6C) == 0x6C, "Struct_140462800 layout");
static_assert(offsetof(Struct_140462800, unk6D) == 0x6D, "Struct_140462800 layout");
