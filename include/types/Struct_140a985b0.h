// Struct_140a985b0 -- a plain struct without RTTI, found by its use: 5 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 5 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140a99040;

struct Struct_140a985b0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint32_t unk08;                           // 08  std::uint32_t
    uint8_t unk0C;                            // 0C  std::uint8_t
    uint8_t unk0D;                            // 0D  std::uint8_t
    uint8_t unk0E;                            // 0E  std::uint8_t
    uint8_t unk0F;                            // 0F  std::uint8_t
    uint64_t unk10;                           // 10  std::uint64_t
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint64_t unk20;                           // 20  std::uint64_t
    Struct_140a99040* state;                  // 28  (retail code: Struct_140a99040)  // src: GUESS (confidence: medium) (internal stream state allocated, copied and freed with the stream)
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t allocatorContext;                // 40  std::uint64_t  // src: GUESS (confidence: medium) (first argument of the stream's allocate and free callbacks)
    uint32_t unk48;                           // 48  std::uint32_t
    uint8_t unk4C;                            // 4C  std::uint8_t
    uint8_t unk4D;                            // 4D  std::uint8_t
    uint8_t unk4E;                            // 4E  std::uint8_t
    uint8_t unk4F;                            // 4F  std::uint8_t
    double unk50;                             // 50
};

static_assert(sizeof(Struct_140a985b0) == 0x58, "Struct_140a985b0 layout");
static_assert(offsetof(Struct_140a985b0, unk00) == 0x00, "Struct_140a985b0 layout");
static_assert(offsetof(Struct_140a985b0, unk08) == 0x08, "Struct_140a985b0 layout");
static_assert(offsetof(Struct_140a985b0, unk0C) == 0x0C, "Struct_140a985b0 layout");
static_assert(offsetof(Struct_140a985b0, unk0D) == 0x0D, "Struct_140a985b0 layout");
static_assert(offsetof(Struct_140a985b0, unk0E) == 0x0E, "Struct_140a985b0 layout");
static_assert(offsetof(Struct_140a985b0, unk0F) == 0x0F, "Struct_140a985b0 layout");
static_assert(offsetof(Struct_140a985b0, unk10) == 0x10, "Struct_140a985b0 layout");
static_assert(offsetof(Struct_140a985b0, unk18) == 0x18, "Struct_140a985b0 layout");
static_assert(offsetof(Struct_140a985b0, unk1C) == 0x1C, "Struct_140a985b0 layout");
static_assert(offsetof(Struct_140a985b0, unk20) == 0x20, "Struct_140a985b0 layout");
static_assert(offsetof(Struct_140a985b0, state) == 0x28, "Struct_140a985b0 layout");
static_assert(offsetof(Struct_140a985b0, unk30) == 0x30, "Struct_140a985b0 layout");
static_assert(offsetof(Struct_140a985b0, unk38) == 0x38, "Struct_140a985b0 layout");
static_assert(offsetof(Struct_140a985b0, allocatorContext) == 0x40, "Struct_140a985b0 layout");
static_assert(offsetof(Struct_140a985b0, unk48) == 0x48, "Struct_140a985b0 layout");
static_assert(offsetof(Struct_140a985b0, unk4C) == 0x4C, "Struct_140a985b0 layout");
static_assert(offsetof(Struct_140a985b0, unk4D) == 0x4D, "Struct_140a985b0 layout");
static_assert(offsetof(Struct_140a985b0, unk4E) == 0x4E, "Struct_140a985b0 layout");
static_assert(offsetof(Struct_140a985b0, unk4F) == 0x4F, "Struct_140a985b0 layout");
static_assert(offsetof(Struct_140a985b0, unk50) == 0x50, "Struct_140a985b0 layout");
