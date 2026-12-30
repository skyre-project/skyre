// Struct_14032f6c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 9 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 9 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14032f6c0 {
    int32_t actionType;                       // 00  std::int32_t  // src: GUESS (confidence: medium) (handed to the check whether the action is an attack)
    unsigned char _pad_4[0x1];
    uint8_t unk05;                            // 05  std::uint8_t
    uint8_t unk06;                            // 06  std::uint8_t
    uint8_t isLeftHand;                       // 07  std::uint8_t  // src: GUESS (confidence: low) (picks hand index 0 for the selected spell)
    char hitShotsLeft;                        // 08  // src: GUESS (confidence: low) (counted down per aimed shot, last projectile set at zero)
    char missShotsLeft;                       // 09  // src: GUESS (confidence: low) (counted down per shot that is not a queued hit)
    unsigned char _pad_A[0x2];
    uint32_t targetHandle;                    // 0C  std::uint32_t  // src: GUESS (confidence: medium) (handle resolved to the target reference)
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x34];
    void* weapon;                             // 48  // src: GUESS (confidence: medium) (form compared with the argument, its weapon type is read)
    void* unk50;                              // 50
    unsigned char _pad_58[0x40];
    uint32_t resultFlags;                     // 98  std::uint32_t  // src: GUESS (confidence: low) (single bits tested by the condition cases)
    unsigned char _pad_9C[0x8];
    int32_t unkA4;                            // A4  std::int32_t
};

static_assert(sizeof(Struct_14032f6c0) == 0xA8, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, actionType) == 0x00, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, unk05) == 0x05, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, unk06) == 0x06, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, isLeftHand) == 0x07, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, hitShotsLeft) == 0x08, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, missShotsLeft) == 0x09, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, targetHandle) == 0x0C, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, unk10) == 0x10, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, weapon) == 0x48, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, unk50) == 0x50, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, resultFlags) == 0x98, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, unkA4) == 0xA4, "Struct_14032f6c0 layout");
