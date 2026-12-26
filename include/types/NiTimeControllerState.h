// name: NiTimeControllerState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140ef7cf0
// NiTimeControllerState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct NiTimeControllerState {
    unsigned char _pad_0[0x10];
    uint16_t unk10;                           // 10  std::uint16_t
    unsigned char _pad_12[0x2];
    uint32_t unk14;                           // 14  std::uint32_t
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    unsigned char _pad_30[0x8];
    void* unk38;                              // 38
    int64_t unk40;                            // 40  std::int64_t
    unsigned char _pad_48[0xC0];
    uint8_t interpolators[72];                // 108  std::uint8_t [0x48]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (nine pointers cloned and handed to the copy by SetInterpolator index)
    uint32_t unk150;                          // 150  std::uint32_t
    uint16_t unk154;                          // 154  std::uint16_t
    unsigned char _pad_156[0x2];
    uint8_t unk158[16];                       // 158  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    double unk168;                            // 168
    uint32_t unk170;                          // 170  std::uint32_t
    unsigned char _pad_174[0x4];
};

static_assert(sizeof(NiTimeControllerState) == 0x178, "NiTimeControllerState layout");
static_assert(offsetof(NiTimeControllerState, unk10) == 0x10, "NiTimeControllerState layout");
static_assert(offsetof(NiTimeControllerState, unk14) == 0x14, "NiTimeControllerState layout");
static_assert(offsetof(NiTimeControllerState, unk18) == 0x18, "NiTimeControllerState layout");
static_assert(offsetof(NiTimeControllerState, unk1C) == 0x1C, "NiTimeControllerState layout");
static_assert(offsetof(NiTimeControllerState, unk20) == 0x20, "NiTimeControllerState layout");
static_assert(offsetof(NiTimeControllerState, unk24) == 0x24, "NiTimeControllerState layout");
static_assert(offsetof(NiTimeControllerState, unk28) == 0x28, "NiTimeControllerState layout");
static_assert(offsetof(NiTimeControllerState, unk2C) == 0x2C, "NiTimeControllerState layout");
static_assert(offsetof(NiTimeControllerState, unk38) == 0x38, "NiTimeControllerState layout");
static_assert(offsetof(NiTimeControllerState, unk40) == 0x40, "NiTimeControllerState layout");
static_assert(offsetof(NiTimeControllerState, interpolators) == 0x108, "NiTimeControllerState layout");
static_assert(offsetof(NiTimeControllerState, unk150) == 0x150, "NiTimeControllerState layout");
static_assert(offsetof(NiTimeControllerState, unk154) == 0x154, "NiTimeControllerState layout");
static_assert(offsetof(NiTimeControllerState, unk158) == 0x158, "NiTimeControllerState layout");
static_assert(offsetof(NiTimeControllerState, unk168) == 0x168, "NiTimeControllerState layout");
static_assert(offsetof(NiTimeControllerState, unk170) == 0x170, "NiTimeControllerState layout");
