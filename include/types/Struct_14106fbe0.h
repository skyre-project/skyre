// Struct_14106fbe0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14106fbe0 {
    void* skeleton;                           // 00  // src: GUESS (confidence: medium) (skeleton whose bones and reference pose are used)
    uint64_t localPose;                       // 08  std::uint64_t  // src: GUESS (confidence: medium) (receives a copy of the skeleton reference pose)
    uint32_t unk10;                           // 10  std::uint32_t
    int32_t localPoseCapacity;                // 14  std::int32_t  // src: GUESS (confidence: low) (third word of the array header, starts with only the flag bit)
    void* modelPose;                          // 18  // src: GUESS (confidence: low) (second pose array beside the local one, model dirty flag exists)
    uint32_t unk20;                           // 20  std::uint32_t
    int32_t modelPoseCapacity;                // 24  std::int32_t  // src: GUESS (confidence: low) (third word of the second array header)
    void* boneFlags;                          // 28  // src: GUESS (confidence: medium) (one word per bone, filled with 2)
    uint32_t unk30;                           // 30  std::uint32_t
    int32_t boneFlagsCapacity;                // 34  std::int32_t  // src: GUESS (confidence: low) (third word of the bone flags array header)
    uint16_t unk38;                           // 38  std::uint16_t
    unsigned char _pad_3A[0x6];
    void* floatSlotValues;                    // 40  // src: GUESS (confidence: medium) (one entry per float slot, zeroed)
    int32_t floatSlotCount;                   // 48  std::int32_t  // src: GUESS (confidence: low) (second word of the float slot array header)
    int32_t floatSlotCapacity;                // 4C  std::int32_t  // src: GUESS (confidence: low) (third word of the float slot array header)
};

static_assert(sizeof(Struct_14106fbe0) == 0x50, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, skeleton) == 0x00, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, localPose) == 0x08, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, unk10) == 0x10, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, localPoseCapacity) == 0x14, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, modelPose) == 0x18, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, unk20) == 0x20, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, modelPoseCapacity) == 0x24, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, boneFlags) == 0x28, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, unk30) == 0x30, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, boneFlagsCapacity) == 0x34, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, unk38) == 0x38, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, floatSlotValues) == 0x40, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, floatSlotCount) == 0x48, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, floatSlotCapacity) == 0x4C, "Struct_14106fbe0 layout");
