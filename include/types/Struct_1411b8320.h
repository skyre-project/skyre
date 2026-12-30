// Struct_1411b8320 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct MovementMessage;

struct Struct_1411b8320 {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    void* pathingCell;                        // 20  // src: GUESS (confidence: medium) (pathing cell of the location, written with its type id)
    uint16_t unk28;                           // 28  std::uint16_t
    uint8_t unk2A;                            // 2A  std::uint8_t
    uint8_t unk2B;                            // 2B  std::uint8_t
    unsigned char _pad_2C[0x4];
    MovementMessage* message;                 // 30  (run time: MovementMessage)  // src: GUESS (confidence: medium) (movement message of the node, written with its type id)
    float unk38;                              // 38
    float unk3C;                              // 3C
    float unk40;                              // 40
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_1411b8320) == 0x48, "Struct_1411b8320 layout");
static_assert(offsetof(Struct_1411b8320, unk00) == 0x00, "Struct_1411b8320 layout");
static_assert(offsetof(Struct_1411b8320, unk04) == 0x04, "Struct_1411b8320 layout");
static_assert(offsetof(Struct_1411b8320, unk08) == 0x08, "Struct_1411b8320 layout");
static_assert(offsetof(Struct_1411b8320, unk10) == 0x10, "Struct_1411b8320 layout");
static_assert(offsetof(Struct_1411b8320, pathingCell) == 0x20, "Struct_1411b8320 layout");
static_assert(offsetof(Struct_1411b8320, unk28) == 0x28, "Struct_1411b8320 layout");
static_assert(offsetof(Struct_1411b8320, unk2A) == 0x2A, "Struct_1411b8320 layout");
static_assert(offsetof(Struct_1411b8320, unk2B) == 0x2B, "Struct_1411b8320 layout");
static_assert(offsetof(Struct_1411b8320, message) == 0x30, "Struct_1411b8320 layout");
static_assert(offsetof(Struct_1411b8320, unk38) == 0x38, "Struct_1411b8320 layout");
static_assert(offsetof(Struct_1411b8320, unk3C) == 0x3C, "Struct_1411b8320 layout");
static_assert(offsetof(Struct_1411b8320, unk40) == 0x40, "Struct_1411b8320 layout");
