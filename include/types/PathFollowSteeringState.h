// name: PathFollowSteeringState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141245e80
// PathFollowSteeringState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct IMovementState;

struct PathFollowSteeringState {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    unsigned char _pad_C[0xC];
    void* unk18;                              // 18
    void* pathingSolution;                    // 20  // src: GUESS (confidence: high) (passed to BSPathingSolution functions to find points on the path)
    IMovementState* unk28;                    // 28  (run time: IMovementState)
    unsigned char _pad_30[0x8];
    void* unk38;                              // 38
    float speedScale;                         // 40  // src: GUESS (confidence: medium) +0x40 (old: unk40)
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(PathFollowSteeringState) == 0x48, "PathFollowSteeringState layout");
static_assert(offsetof(PathFollowSteeringState, unk00) == 0x00, "PathFollowSteeringState layout");
static_assert(offsetof(PathFollowSteeringState, unk04) == 0x04, "PathFollowSteeringState layout");
static_assert(offsetof(PathFollowSteeringState, unk08) == 0x08, "PathFollowSteeringState layout");
static_assert(offsetof(PathFollowSteeringState, unk18) == 0x18, "PathFollowSteeringState layout");
static_assert(offsetof(PathFollowSteeringState, pathingSolution) == 0x20, "PathFollowSteeringState layout");
static_assert(offsetof(PathFollowSteeringState, unk28) == 0x28, "PathFollowSteeringState layout");
static_assert(offsetof(PathFollowSteeringState, unk38) == 0x38, "PathFollowSteeringState layout");
static_assert(offsetof(PathFollowSteeringState, speedScale) == 0x40, "PathFollowSteeringState layout");
