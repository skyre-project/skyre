// Struct_1404799e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 9 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 9 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14047b5c0;

struct Struct_1404799e0 {
    unsigned char _pad_0[0x10];
    Struct_14047b5c0* patrolData;             // 10  (retail code: Struct_14047b5c0)  // src: GUESS (confidence: medium) (patrol package data asked for current and next reference)
    void* unk18;                              // 18
    void* sitSleepExecState;                  // 20  // src: GUESS (confidence: medium) (created when the patrol reference is furniture, then set up)
    unsigned char _pad_28[0x18];
    int64_t unk40;                            // 40  std::int64_t
    void* pathingRequest;                     // 48  // src: GUESS (confidence: medium) (compared with the current pathing request of the actor)
    char unk50;                               // 50
    char isPatrolDone;                        // 51  // src: GUESS (confidence: medium) (set when no next reference exists and the node succeeds)
    uint8_t unk52;                            // 52  std::uint8_t
    unsigned char _pad_53[0x5];
};

static_assert(sizeof(Struct_1404799e0) == 0x58, "Struct_1404799e0 layout");
static_assert(offsetof(Struct_1404799e0, patrolData) == 0x10, "Struct_1404799e0 layout");
static_assert(offsetof(Struct_1404799e0, unk18) == 0x18, "Struct_1404799e0 layout");
static_assert(offsetof(Struct_1404799e0, sitSleepExecState) == 0x20, "Struct_1404799e0 layout");
static_assert(offsetof(Struct_1404799e0, unk40) == 0x40, "Struct_1404799e0 layout");
static_assert(offsetof(Struct_1404799e0, pathingRequest) == 0x48, "Struct_1404799e0 layout");
static_assert(offsetof(Struct_1404799e0, unk50) == 0x50, "Struct_1404799e0 layout");
static_assert(offsetof(Struct_1404799e0, isPatrolDone) == 0x51, "Struct_1404799e0 layout");
static_assert(offsetof(Struct_1404799e0, unk52) == 0x52, "Struct_1404799e0 layout");
