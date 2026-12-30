// Struct_1405574f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405574f0 {
    unsigned char _pad_0[0x8];
    int64_t commands;                         // 08  std::int64_t  // src: GUESS (confidence: medium) (queue of actions, new ones are appended and done ones deleted)
    unsigned char _pad_10[0x8];
    int32_t unk18;                            // 18  std::int32_t
    unsigned char _pad_1C[0x4];
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    int64_t unk28;                            // 28  std::int64_t
    void* cameraShot;                         // 30  // src: GUESS (confidence: medium) (used as the current camera shot)
    int64_t unk38;                            // 38  std::int64_t
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
    void* unk48;                              // 48
    void* unk50;                              // 50
    unsigned char _pad_58[0x8];
    void* unk60;                              // 60
    void* unk68;                              // 68
    void* unk70;                              // 70
    unsigned char _pad_78[0x20];
    void* combatLight;                        // 98  // src: GUESS (confidence: low) (light object updated while the mode is active)
    unsigned char _pad_A0[0x8];
    void* unkA8;                              // A8
    void* unkB0;                              // B0
};

static_assert(sizeof(Struct_1405574f0) == 0xB8, "Struct_1405574f0 layout");
static_assert(offsetof(Struct_1405574f0, commands) == 0x08, "Struct_1405574f0 layout");
static_assert(offsetof(Struct_1405574f0, unk18) == 0x18, "Struct_1405574f0 layout");
static_assert(offsetof(Struct_1405574f0, unk20) == 0x20, "Struct_1405574f0 layout");
static_assert(offsetof(Struct_1405574f0, unk28) == 0x28, "Struct_1405574f0 layout");
static_assert(offsetof(Struct_1405574f0, cameraShot) == 0x30, "Struct_1405574f0 layout");
static_assert(offsetof(Struct_1405574f0, unk38) == 0x38, "Struct_1405574f0 layout");
static_assert(offsetof(Struct_1405574f0, unk40) == 0x40, "Struct_1405574f0 layout");
static_assert(offsetof(Struct_1405574f0, unk48) == 0x48, "Struct_1405574f0 layout");
static_assert(offsetof(Struct_1405574f0, unk50) == 0x50, "Struct_1405574f0 layout");
static_assert(offsetof(Struct_1405574f0, unk60) == 0x60, "Struct_1405574f0 layout");
static_assert(offsetof(Struct_1405574f0, unk68) == 0x68, "Struct_1405574f0 layout");
static_assert(offsetof(Struct_1405574f0, unk70) == 0x70, "Struct_1405574f0 layout");
static_assert(offsetof(Struct_1405574f0, combatLight) == 0x98, "Struct_1405574f0 layout");
static_assert(offsetof(Struct_1405574f0, unkA8) == 0xA8, "Struct_1405574f0 layout");
static_assert(offsetof(Struct_1405574f0, unkB0) == 0xB0, "Struct_1405574f0 layout");
