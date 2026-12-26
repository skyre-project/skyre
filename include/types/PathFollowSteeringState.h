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
    float positionX;                          // 00  // src: GUESS (confidence: medium) (subtracted from the target and probed points to get the movement direction)
    float positionY;                          // 04  // src: GUESS (confidence: medium) (subtracted from the target and probed points to get the movement direction)
    float positionZ;                          // 08  // src: GUESS (confidence: medium) (subtracted from the probed point's z to get the direction offset)
    unsigned char _pad_C[0xC];
    void* pathingRequest;                     // 18  // src: GUESS (confidence: high) (used as BSPathingRequest for its default movement parameters and goal)
    void* pathingSolution;                    // 20  // src: GUESS (confidence: high) (passed to BSPathingSolution functions to find points on the path)
    IMovementState* movementState;            // 28  (run time: IMovementState)  // src: GUESS (confidence: high) (IMovementState asked for the movement radius)
    unsigned char _pad_30[0x8];
    void* targetPosition;                     // 38  // src: GUESS (confidence: medium) (point whose offset from the position is the fallback movement direction)
    float speedScale;                         // 40  // src: GUESS (confidence: medium) +0x40 (old: unk40)
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(PathFollowSteeringState) == 0x48, "PathFollowSteeringState layout");
static_assert(offsetof(PathFollowSteeringState, positionX) == 0x00, "PathFollowSteeringState layout");
static_assert(offsetof(PathFollowSteeringState, positionY) == 0x04, "PathFollowSteeringState layout");
static_assert(offsetof(PathFollowSteeringState, positionZ) == 0x08, "PathFollowSteeringState layout");
static_assert(offsetof(PathFollowSteeringState, pathingRequest) == 0x18, "PathFollowSteeringState layout");
static_assert(offsetof(PathFollowSteeringState, pathingSolution) == 0x20, "PathFollowSteeringState layout");
static_assert(offsetof(PathFollowSteeringState, movementState) == 0x28, "PathFollowSteeringState layout");
static_assert(offsetof(PathFollowSteeringState, targetPosition) == 0x38, "PathFollowSteeringState layout");
static_assert(offsetof(PathFollowSteeringState, speedScale) == 0x40, "PathFollowSteeringState layout");
