// Struct_140d64010 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d64010 {
    Struct_140d64010* unk00;                  // 00
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    int32_t unk28;                            // 28  std::int32_t
    uint16_t unk2C;                           // 2C  std::uint16_t
    unsigned char _pad_2E[0x2];
    void* unk30;                              // 30
    void* unk38;                              // 38
    uint8_t unk40;                            // 40  std::uint8_t
    unsigned char _pad_41[0x7];
    void* unk48;                              // 48
    void* unk50;                              // 50
    void* unk58;                              // 58
    void* unk60;                              // 60
    int32_t unk68;                            // 68  std::int32_t
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(Struct_140d64010) == 0x70, "Struct_140d64010 layout");
static_assert(offsetof(Struct_140d64010, unk00) == 0x00, "Struct_140d64010 layout");
static_assert(offsetof(Struct_140d64010, unk08) == 0x08, "Struct_140d64010 layout");
static_assert(offsetof(Struct_140d64010, unk10) == 0x10, "Struct_140d64010 layout");
static_assert(offsetof(Struct_140d64010, unk18) == 0x18, "Struct_140d64010 layout");
static_assert(offsetof(Struct_140d64010, unk20) == 0x20, "Struct_140d64010 layout");
static_assert(offsetof(Struct_140d64010, unk28) == 0x28, "Struct_140d64010 layout");
static_assert(offsetof(Struct_140d64010, unk2C) == 0x2C, "Struct_140d64010 layout");
static_assert(offsetof(Struct_140d64010, unk30) == 0x30, "Struct_140d64010 layout");
static_assert(offsetof(Struct_140d64010, unk38) == 0x38, "Struct_140d64010 layout");
static_assert(offsetof(Struct_140d64010, unk40) == 0x40, "Struct_140d64010 layout");
static_assert(offsetof(Struct_140d64010, unk48) == 0x48, "Struct_140d64010 layout");
static_assert(offsetof(Struct_140d64010, unk50) == 0x50, "Struct_140d64010 layout");
static_assert(offsetof(Struct_140d64010, unk58) == 0x58, "Struct_140d64010 layout");
static_assert(offsetof(Struct_140d64010, unk60) == 0x60, "Struct_140d64010 layout");
static_assert(offsetof(Struct_140d64010, unk68) == 0x68, "Struct_140d64010 layout");
