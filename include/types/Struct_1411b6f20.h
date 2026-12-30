// Struct_1411b6f20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 55 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411b6f20 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    void* navMesh;                            // 10  // src: FO4_PDB (confidence: high) BSPathingLocation::pNavMesh (old: unk10)
    uint64_t potentialNavMeshInfos;           // 18  std::uint64_t  // src: GUESS (confidence: medium) (stored list of candidate nav mesh infos for the location)
    uint64_t unk20;                           // 20  std::uint64_t
    uint16_t triangle;                        // 28  std::uint16_t  // src: FO4_PDB (confidence: high) BSPathingLocation::usTriangle (old: unk28)
    uint8_t locationFlags;                    // 2A  std::uint8_t  // src: GUESS (confidence: medium) (bits telling whether nav mesh is known or resolved)
    uint8_t unk2B;                            // 2B  std::uint8_t
    unsigned char _pad_2C[0x4];
    void* activateDoorMessage;                // 30  // src: GUESS (confidence: low) (reference counted door message copied with the path node)
    float unk38;                              // 38
    float unk3C;                              // 3C
    float unk40;                              // 40
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_1411b6f20) == 0x48, "Struct_1411b6f20 layout");
static_assert(offsetof(Struct_1411b6f20, unk00) == 0x00, "Struct_1411b6f20 layout");
static_assert(offsetof(Struct_1411b6f20, unk04) == 0x04, "Struct_1411b6f20 layout");
static_assert(offsetof(Struct_1411b6f20, unk08) == 0x08, "Struct_1411b6f20 layout");
static_assert(offsetof(Struct_1411b6f20, navMesh) == 0x10, "Struct_1411b6f20 layout");
static_assert(offsetof(Struct_1411b6f20, potentialNavMeshInfos) == 0x18, "Struct_1411b6f20 layout");
static_assert(offsetof(Struct_1411b6f20, unk20) == 0x20, "Struct_1411b6f20 layout");
static_assert(offsetof(Struct_1411b6f20, triangle) == 0x28, "Struct_1411b6f20 layout");
static_assert(offsetof(Struct_1411b6f20, locationFlags) == 0x2A, "Struct_1411b6f20 layout");
static_assert(offsetof(Struct_1411b6f20, unk2B) == 0x2B, "Struct_1411b6f20 layout");
static_assert(offsetof(Struct_1411b6f20, activateDoorMessage) == 0x30, "Struct_1411b6f20 layout");
static_assert(offsetof(Struct_1411b6f20, unk38) == 0x38, "Struct_1411b6f20 layout");
static_assert(offsetof(Struct_1411b6f20, unk3C) == 0x3C, "Struct_1411b6f20 layout");
static_assert(offsetof(Struct_1411b6f20, unk40) == 0x40, "Struct_1411b6f20 layout");
