// name: CombatNavmeshEdge  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1404bacb0
// CombatNavmeshEdge -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CombatNavmeshEdge {
    uint32_t vertexA;                         // 00  std::uint32_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint32_t vertexB;                         // 04  std::uint32_t  // src: GUESS (confidence: medium) +0x4 (old: unk04)
    uint16_t triangleIndex;                   // 08  std::uint16_t  // src: GUESS (confidence: high) (holds the triangle on the other side, next to its navmesh ID)
    unsigned char _pad_A[0x6];
};

static_assert(sizeof(CombatNavmeshEdge) == 0x10, "CombatNavmeshEdge layout");
static_assert(offsetof(CombatNavmeshEdge, vertexA) == 0x00, "CombatNavmeshEdge layout");
static_assert(offsetof(CombatNavmeshEdge, vertexB) == 0x04, "CombatNavmeshEdge layout");
static_assert(offsetof(CombatNavmeshEdge, triangleIndex) == 0x08, "CombatNavmeshEdge layout");
