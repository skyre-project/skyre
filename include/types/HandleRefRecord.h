// name: HandleRefRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1411b6b80
// HandleRefRecord -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct MovementMessageActivateDoor;

struct HandleRefRecord {
    uint32_t positionX;                       // 00  std::uint32_t  // src: GUESS (confidence: medium) (first of three coordinates copied from the source point after navmesh setup)
    uint32_t positionY;                       // 04  std::uint32_t  // src: GUESS (confidence: medium) (second coordinate copied from the source point)
    uint32_t positionZ;                       // 08  std::uint32_t  // src: GUESS (confidence: medium) (third coordinate copied from the source point)
    unsigned char _pad_C[0x4];
    void* owner;                              // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    int64_t unk18;                            // 18  std::int64_t
    void* subObject;                          // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    uint16_t unk28;                           // 28  std::uint16_t
    uint8_t unk2A;                            // 2A  std::uint8_t
    uint8_t locationFlags;                    // 2B  std::uint8_t  // src: GUESS (confidence: medium) (SetLocation sets 0x2, and adds 0x1 when the navmesh info resolves)
    unsigned char _pad_2C[0x4];
    MovementMessageActivateDoor* refCountedObject; // 30  (retail code: MovementMessageActivateDoor)  // src: GUESS (confidence: medium) +0x30 (old: unk30)
};

static_assert(sizeof(HandleRefRecord) == 0x38, "HandleRefRecord layout");
static_assert(offsetof(HandleRefRecord, positionX) == 0x00, "HandleRefRecord layout");
static_assert(offsetof(HandleRefRecord, positionY) == 0x04, "HandleRefRecord layout");
static_assert(offsetof(HandleRefRecord, positionZ) == 0x08, "HandleRefRecord layout");
static_assert(offsetof(HandleRefRecord, owner) == 0x10, "HandleRefRecord layout");
static_assert(offsetof(HandleRefRecord, unk18) == 0x18, "HandleRefRecord layout");
static_assert(offsetof(HandleRefRecord, subObject) == 0x20, "HandleRefRecord layout");
static_assert(offsetof(HandleRefRecord, unk28) == 0x28, "HandleRefRecord layout");
static_assert(offsetof(HandleRefRecord, unk2A) == 0x2A, "HandleRefRecord layout");
static_assert(offsetof(HandleRefRecord, locationFlags) == 0x2B, "HandleRefRecord layout");
static_assert(offsetof(HandleRefRecord, refCountedObject) == 0x30, "HandleRefRecord layout");
