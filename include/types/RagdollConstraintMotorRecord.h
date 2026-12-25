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
    uint32_t maxForce;                        // 1C  std::uint32_t  // src: GUESS (confidence: high) (object built as hkpPositionConstraintMotor, whose reflected member at 1C this is)
    uint32_t tau;                             // 20  std::uint32_t  // src: GUESS (confidence: high) (object built as hkpPositionConstraintMotor, whose reflected member at 20 this is)
    uint32_t damping;                         // 24  std::uint32_t  // src: GUESS (confidence: high) (object built as hkpPositionConstraintMotor, whose reflected member at 24 this is)
    uint32_t proportionalRecoveryVelocity;    // 28  std::uint32_t  // src: GUESS (confidence: high) (object built as hkpPositionConstraintMotor; reflected member at 28)
    uint32_t constantRecoveryVelocity;        // 2C  std::uint32_t  // src: GUESS (confidence: high) (object built as hkpPositionConstraintMotor; reflected member at 2C)
};

static_assert(sizeof(RagdollConstraintMotorRecord) == 0x30, "RagdollConstraintMotorRecord layout");
static_assert(offsetof(RagdollConstraintMotorRecord, maxForce) == 0x1C, "RagdollConstraintMotorRecord layout");
static_assert(offsetof(RagdollConstraintMotorRecord, tau) == 0x20, "RagdollConstraintMotorRecord layout");
static_assert(offsetof(RagdollConstraintMotorRecord, damping) == 0x24, "RagdollConstraintMotorRecord layout");
static_assert(offsetof(RagdollConstraintMotorRecord, proportionalRecoveryVelocity) == 0x28, "RagdollConstraintMotorRecord layout");
static_assert(offsetof(RagdollConstraintMotorRecord, constantRecoveryVelocity) == 0x2C, "RagdollConstraintMotorRecord layout");
