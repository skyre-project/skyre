// name: MagicProjectileSource  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140266090
// MagicProjectileSource -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct MagicProjectileSource {
    unsigned char _pad_0[0x80];
    uint32_t projectileFlags;                 // 80  std::uint32_t  // src: GUESS (confidence: medium) (bit 10 is tested before aiming at the target location)
    unsigned char _pad_84[0x4];
    float projectileSpeed;                    // 88  // src: GUESS (confidence: medium) (passed to GetAngleToProjectedTarget to lead the target)
    unsigned char _pad_8C[0x68];
    float unkF4;                              // F4
};

static_assert(sizeof(MagicProjectileSource) == 0xF8, "MagicProjectileSource layout");
static_assert(offsetof(MagicProjectileSource, projectileFlags) == 0x80, "MagicProjectileSource layout");
static_assert(offsetof(MagicProjectileSource, projectileSpeed) == 0x88, "MagicProjectileSource layout");
static_assert(offsetof(MagicProjectileSource, unkF4) == 0xF4, "MagicProjectileSource layout");
