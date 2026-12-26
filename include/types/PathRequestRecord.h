// name: PathRequestRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1404786a0
// PathRequestRecord -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PathingRequest;
struct IAIWorldLocation;
struct PathRequestRecord {
    unsigned char _pad_0[0x8];
    IAIWorldLocation* targetLocation;         // 08  // src: FO4_PDB +0x8 (old: unk08)
    PathingRequest* pathRequest;              // 10  // src: FO4_PDB +0x10 (old: unk10)
    uint8_t needsFlightStart;                 // 18  std::uint8_t  // src: GUESS (confidence: high) (set when the actor has no 3D yet; ProcessHigh then calls StartFlight and clears it)
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(PathRequestRecord) == 0x20, "PathRequestRecord layout");
static_assert(offsetof(PathRequestRecord, targetLocation) == 0x08, "PathRequestRecord layout");
static_assert(offsetof(PathRequestRecord, pathRequest) == 0x10, "PathRequestRecord layout");
static_assert(offsetof(PathRequestRecord, needsFlightStart) == 0x18, "PathRequestRecord layout");
