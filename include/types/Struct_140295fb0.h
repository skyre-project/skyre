// Struct_140295fb0 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140295fb0 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    uint64_t unk08;                           // 08  std::uint64_t
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    void* referenceTable;                     // 18  // src: GUESS (confidence: medium) (table of loaded references chosen by form type)
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    uint64_t unk28;                           // 28  std::uint64_t
    void* unk30;                              // 30
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
    uint64_t unk48;                           // 48  std::uint64_t
    uint8_t unk50[24];                        // 50  std::uint8_t [0x18]
    uint64_t unk68;                           // 68  std::uint64_t
    uint64_t unk70;                           // 70  std::uint64_t
    uint64_t unk78;                           // 78  std::uint64_t
    uint8_t unk80;                            // 80  std::uint8_t
    unsigned char _pad_81[0x7];
    uint8_t unk88;                            // 88  std::uint8_t
    unsigned char _pad_89[0x7];
};

static_assert(sizeof(Struct_140295fb0) == 0x90, "Struct_140295fb0 layout");
static_assert(offsetof(Struct_140295fb0, unk00) == 0x00, "Struct_140295fb0 layout");
static_assert(offsetof(Struct_140295fb0, unk08) == 0x08, "Struct_140295fb0 layout");
static_assert(offsetof(Struct_140295fb0, unk10) == 0x10, "Struct_140295fb0 layout");
static_assert(offsetof(Struct_140295fb0, referenceTable) == 0x18, "Struct_140295fb0 layout");
static_assert(offsetof(Struct_140295fb0, unk20) == 0x20, "Struct_140295fb0 layout");
static_assert(offsetof(Struct_140295fb0, unk28) == 0x28, "Struct_140295fb0 layout");
static_assert(offsetof(Struct_140295fb0, unk30) == 0x30, "Struct_140295fb0 layout");
static_assert(offsetof(Struct_140295fb0, unk38) == 0x38, "Struct_140295fb0 layout");
static_assert(offsetof(Struct_140295fb0, unk40) == 0x40, "Struct_140295fb0 layout");
static_assert(offsetof(Struct_140295fb0, unk48) == 0x48, "Struct_140295fb0 layout");
static_assert(offsetof(Struct_140295fb0, unk50) == 0x50, "Struct_140295fb0 layout");
static_assert(offsetof(Struct_140295fb0, unk68) == 0x68, "Struct_140295fb0 layout");
static_assert(offsetof(Struct_140295fb0, unk70) == 0x70, "Struct_140295fb0 layout");
static_assert(offsetof(Struct_140295fb0, unk78) == 0x78, "Struct_140295fb0 layout");
static_assert(offsetof(Struct_140295fb0, unk80) == 0x80, "Struct_140295fb0 layout");
static_assert(offsetof(Struct_140295fb0, unk88) == 0x88, "Struct_140295fb0 layout");
