// name: PickRayRequest  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1405cefc0
// PickRayRequest -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PickRayRequest {
    unsigned char _pad_0[0x10];
    uint32_t unk10;                           // 10  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_14[0x10];
    uint32_t unk24;                           // 24  std::uint32_t
    unsigned char _pad_28[0x18];
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4C];
    uint8_t unk90[24];                        // 90  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unkA8;                              // A8
    void* unkB0;                              // B0
    void* unkB8;                              // B8
};

static_assert(sizeof(PickRayRequest) == 0xC0, "PickRayRequest layout");
static_assert(offsetof(PickRayRequest, unk10) == 0x10, "PickRayRequest layout");
static_assert(offsetof(PickRayRequest, unk24) == 0x24, "PickRayRequest layout");
static_assert(offsetof(PickRayRequest, unk40) == 0x40, "PickRayRequest layout");
static_assert(offsetof(PickRayRequest, unk90) == 0x90, "PickRayRequest layout");
static_assert(offsetof(PickRayRequest, unkA8) == 0xA8, "PickRayRequest layout");
static_assert(offsetof(PickRayRequest, unkB0) == 0xB0, "PickRayRequest layout");
static_assert(offsetof(PickRayRequest, unkB8) == 0xB8, "PickRayRequest layout");
