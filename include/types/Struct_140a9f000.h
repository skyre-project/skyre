// Struct_140a9f000 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a9f000 {
    void* unk00;                              // 00
    uint64_t localPose;                       // 08  std::uint64_t  // src: GUESS (confidence: medium) (bone transforms read as local pose by the pose class functions)
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    uint64_t modelPose;                       // 18  std::uint64_t  // src: GUESS (confidence: medium) (bone transforms written by the model space sync)
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    uint64_t boneFlags;                       // 28  std::uint64_t  // src: GUESS (confidence: medium) (one int per bone with the local/model dirty bits)
    uint32_t unk30;                           // 30  std::uint32_t
    uint32_t unk34;                           // 34  std::uint32_t
    uint16_t unk38;                           // 38  std::uint16_t
    unsigned char _pad_3A[0x6];
    uint64_t floatSlots;                      // 40  std::uint64_t  // src: GUESS (confidence: medium) (one float per skeleton float slot, filled with zero)
    uint32_t unk48;                           // 48  std::uint32_t
    uint32_t unk4C;                           // 4C  std::uint32_t
};

static_assert(sizeof(Struct_140a9f000) == 0x50, "Struct_140a9f000 layout");
static_assert(offsetof(Struct_140a9f000, unk00) == 0x00, "Struct_140a9f000 layout");
static_assert(offsetof(Struct_140a9f000, localPose) == 0x08, "Struct_140a9f000 layout");
static_assert(offsetof(Struct_140a9f000, unk10) == 0x10, "Struct_140a9f000 layout");
static_assert(offsetof(Struct_140a9f000, unk14) == 0x14, "Struct_140a9f000 layout");
static_assert(offsetof(Struct_140a9f000, modelPose) == 0x18, "Struct_140a9f000 layout");
static_assert(offsetof(Struct_140a9f000, unk20) == 0x20, "Struct_140a9f000 layout");
static_assert(offsetof(Struct_140a9f000, unk24) == 0x24, "Struct_140a9f000 layout");
static_assert(offsetof(Struct_140a9f000, boneFlags) == 0x28, "Struct_140a9f000 layout");
static_assert(offsetof(Struct_140a9f000, unk30) == 0x30, "Struct_140a9f000 layout");
static_assert(offsetof(Struct_140a9f000, unk34) == 0x34, "Struct_140a9f000 layout");
static_assert(offsetof(Struct_140a9f000, unk38) == 0x38, "Struct_140a9f000 layout");
static_assert(offsetof(Struct_140a9f000, floatSlots) == 0x40, "Struct_140a9f000 layout");
static_assert(offsetof(Struct_140a9f000, unk48) == 0x48, "Struct_140a9f000 layout");
static_assert(offsetof(Struct_140a9f000, unk4C) == 0x4C, "Struct_140a9f000 layout");
