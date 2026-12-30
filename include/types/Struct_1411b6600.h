// Struct_1411b6600 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct MovementMessageActivateDoor;

struct Struct_1411b6600 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint16_t unk28;                           // 28  std::uint16_t
    uint8_t unk2A;                            // 2A  std::uint8_t
    uint8_t clientData;                       // 2B  std::uint8_t  // src: GUESS (confidence: medium) (byte copied from the client data of the location)
    unsigned char _pad_2C[0x4];
    MovementMessageActivateDoor* actionAtNode; // 30  (retail code: MovementMessageActivateDoor)  // src: GUESS (confidence: medium) (counted action or door message at the node)
    uint32_t tangentX;                        // 38  std::uint32_t  // src: GUESS (confidence: medium) (first part of the tangent argument)
    uint32_t tangentY;                        // 3C  std::uint32_t  // src: GUESS (confidence: medium) (second part of the tangent argument)
    uint32_t tangentZ;                        // 40  std::uint32_t  // src: GUESS (confidence: medium) (third part of the tangent argument)
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_1411b6600) == 0x48, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk00) == 0x00, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk04) == 0x04, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk08) == 0x08, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk10) == 0x10, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk18) == 0x18, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk20) == 0x20, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk28) == 0x28, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk2A) == 0x2A, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, clientData) == 0x2B, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, actionAtNode) == 0x30, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, tangentX) == 0x38, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, tangentY) == 0x3C, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, tangentZ) == 0x40, "Struct_1411b6600 layout");
