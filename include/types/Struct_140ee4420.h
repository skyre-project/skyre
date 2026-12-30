// Struct_140ee4420 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ee4420 {
    unsigned char _pad_0[0x108];
    uint8_t unk108;                           // 108  std::uint8_t
    unsigned char _pad_109[0x18F];
    int64_t unk298;                           // 298  std::int64_t
    unsigned char _pad_2A0[0x38];
    uint32_t unk2D8;                          // 2D8  std::uint32_t
    unsigned char _pad_2DC[0x4];
    uint32_t unk2E0;                          // 2E0  std::uint32_t
    unsigned char _pad_2E4[0xC];
    void* loadThread;                         // 2F0  // src: GUESS (confidence: medium) (thread created to run the background load procedure)
    void* unk2F8;                             // 2F8
    uint32_t unk300;                          // 300  std::uint32_t
    unsigned char _pad_304[0x4];
};

static_assert(sizeof(Struct_140ee4420) == 0x308, "Struct_140ee4420 layout");
static_assert(offsetof(Struct_140ee4420, unk108) == 0x108, "Struct_140ee4420 layout");
static_assert(offsetof(Struct_140ee4420, unk298) == 0x298, "Struct_140ee4420 layout");
static_assert(offsetof(Struct_140ee4420, unk2D8) == 0x2D8, "Struct_140ee4420 layout");
static_assert(offsetof(Struct_140ee4420, unk2E0) == 0x2E0, "Struct_140ee4420 layout");
static_assert(offsetof(Struct_140ee4420, loadThread) == 0x2F0, "Struct_140ee4420 layout");
static_assert(offsetof(Struct_140ee4420, unk2F8) == 0x2F8, "Struct_140ee4420 layout");
static_assert(offsetof(Struct_140ee4420, unk300) == 0x300, "Struct_140ee4420 layout");
