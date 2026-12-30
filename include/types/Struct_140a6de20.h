// Struct_140a6de20 -- a plain struct without RTTI, found by its use: 6 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 6 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a6de20 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x8];
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x8];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    uint64_t unk30;                           // 30  std::uint64_t
    unsigned char _pad_38[0x8];
    uint64_t unk40;                           // 40  std::uint64_t
    uint32_t unk48;                           // 48  std::uint32_t
    unsigned char _pad_4C[0x4];
    uint64_t fileNames;                       // 50  std::uint64_t  // src: GUESS (confidence: medium) (array of strings, searched for one with a plugin file extension)
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
    uint32_t unk60;                           // 60  std::uint32_t
    unsigned char _pad_64[0x4];
    uint64_t unk68;                           // 68  std::uint64_t
    uint64_t unk70;                           // 70  std::uint64_t
    uint8_t unk78;                            // 78  std::uint8_t
    unsigned char _pad_79[0x7];
};

static_assert(sizeof(Struct_140a6de20) == 0x80, "Struct_140a6de20 layout");
static_assert(offsetof(Struct_140a6de20, unk00) == 0x00, "Struct_140a6de20 layout");
static_assert(offsetof(Struct_140a6de20, unk04) == 0x04, "Struct_140a6de20 layout");
static_assert(offsetof(Struct_140a6de20, unk08) == 0x08, "Struct_140a6de20 layout");
static_assert(offsetof(Struct_140a6de20, unk18) == 0x18, "Struct_140a6de20 layout");
static_assert(offsetof(Struct_140a6de20, unk28) == 0x28, "Struct_140a6de20 layout");
static_assert(offsetof(Struct_140a6de20, unk30) == 0x30, "Struct_140a6de20 layout");
static_assert(offsetof(Struct_140a6de20, unk40) == 0x40, "Struct_140a6de20 layout");
static_assert(offsetof(Struct_140a6de20, unk48) == 0x48, "Struct_140a6de20 layout");
static_assert(offsetof(Struct_140a6de20, fileNames) == 0x50, "Struct_140a6de20 layout");
static_assert(offsetof(Struct_140a6de20, unk58) == 0x58, "Struct_140a6de20 layout");
static_assert(offsetof(Struct_140a6de20, unk60) == 0x60, "Struct_140a6de20 layout");
static_assert(offsetof(Struct_140a6de20, unk68) == 0x68, "Struct_140a6de20 layout");
static_assert(offsetof(Struct_140a6de20, unk70) == 0x70, "Struct_140a6de20 layout");
static_assert(offsetof(Struct_140a6de20, unk78) == 0x78, "Struct_140a6de20 layout");
