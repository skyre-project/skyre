// name: RagdollConstraintMotorRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141073640
// RagdollConstraintMotorRecord -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct RagdollConstraintMotorRecord {
    unsigned char _pad_0[0x1C];
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
};

static_assert(sizeof(RagdollConstraintMotorRecord) == 0x30, "RagdollConstraintMotorRecord layout");
static_assert(offsetof(RagdollConstraintMotorRecord, unk1C) == 0x1C, "RagdollConstraintMotorRecord layout");
static_assert(offsetof(RagdollConstraintMotorRecord, unk20) == 0x20, "RagdollConstraintMotorRecord layout");
static_assert(offsetof(RagdollConstraintMotorRecord, unk24) == 0x24, "RagdollConstraintMotorRecord layout");
static_assert(offsetof(RagdollConstraintMotorRecord, unk28) == 0x28, "RagdollConstraintMotorRecord layout");
static_assert(offsetof(RagdollConstraintMotorRecord, unk2C) == 0x2C, "RagdollConstraintMotorRecord layout");
