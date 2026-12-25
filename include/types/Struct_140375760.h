// Struct_140375760 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140375760 {
    unsigned char _pad_0[0x1];
    char unk01;                               // 01
    uint8_t unk02;                            // 02  std::uint8_t
    uint8_t unk03;                            // 03  std::uint8_t
    unsigned char _pad_4[0x4];
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    uint8_t unk20[16];                        // 20  std::uint8_t [0x10]
    uint8_t unk30[8];                         // 30  std::uint8_t [0x8]
    uint8_t unk38[16];                        // 38  std::uint8_t [0x10]
    uint8_t unk48[8];                         // 48  std::uint8_t [0x8]
    uint8_t unk50[16];                        // 50  std::uint8_t [0x10]
    uint8_t unk60[16];                        // 60  std::uint8_t [0x10]
    uint32_t unk70;                           // 70  std::uint32_t
    uint32_t unk74;                           // 74  std::uint32_t
    uint32_t unk78;                           // 78  std::uint32_t
    unsigned char _pad_7C[0x4];
    float unk80;                              // 80
    unsigned char _pad_84[0x4];
};

static_assert(sizeof(Struct_140375760) == 0x88, "Struct_140375760 layout");
static_assert(offsetof(Struct_140375760, unk01) == 0x01, "Struct_140375760 layout");
static_assert(offsetof(Struct_140375760, unk02) == 0x02, "Struct_140375760 layout");
static_assert(offsetof(Struct_140375760, unk03) == 0x03, "Struct_140375760 layout");
static_assert(offsetof(Struct_140375760, unk08) == 0x08, "Struct_140375760 layout");
static_assert(offsetof(Struct_140375760, unk10) == 0x10, "Struct_140375760 layout");
static_assert(offsetof(Struct_140375760, unk18) == 0x18, "Struct_140375760 layout");
static_assert(offsetof(Struct_140375760, unk20) == 0x20, "Struct_140375760 layout");
static_assert(offsetof(Struct_140375760, unk30) == 0x30, "Struct_140375760 layout");
static_assert(offsetof(Struct_140375760, unk38) == 0x38, "Struct_140375760 layout");
static_assert(offsetof(Struct_140375760, unk48) == 0x48, "Struct_140375760 layout");
static_assert(offsetof(Struct_140375760, unk50) == 0x50, "Struct_140375760 layout");
static_assert(offsetof(Struct_140375760, unk60) == 0x60, "Struct_140375760 layout");
static_assert(offsetof(Struct_140375760, unk70) == 0x70, "Struct_140375760 layout");
static_assert(offsetof(Struct_140375760, unk74) == 0x74, "Struct_140375760 layout");
static_assert(offsetof(Struct_140375760, unk78) == 0x78, "Struct_140375760 layout");
static_assert(offsetof(Struct_140375760, unk80) == 0x80, "Struct_140375760 layout");
