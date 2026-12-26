// name: MapCameraState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1405590f0
// MapCameraState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESCameraState;

struct MapCameraState {
    unsigned char _pad_0[0x4C];
    uint32_t unk4C;                           // 4C  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_50[0xC];
    float transitionDuration;                 // 5C  // src: GUESS (confidence: medium) (time argument stored by TransitionState SetTarget)
    unsigned char _pad_60[0x10];
    TESCameraState* rootNode;                 // 70  (run time: TESCameraState)  // src: GUESS (confidence: medium) +0x70 (old: unk70)
    unsigned char _pad_78[0x8];
    uint32_t unk80;                           // 80  std::uint32_t
    unsigned char _pad_84[0x4];
};

static_assert(sizeof(MapCameraState) == 0x88, "MapCameraState layout");
static_assert(offsetof(MapCameraState, unk4C) == 0x4C, "MapCameraState layout");
static_assert(offsetof(MapCameraState, transitionDuration) == 0x5C, "MapCameraState layout");
static_assert(offsetof(MapCameraState, rootNode) == 0x70, "MapCameraState layout");
static_assert(offsetof(MapCameraState, unk80) == 0x80, "MapCameraState layout");
