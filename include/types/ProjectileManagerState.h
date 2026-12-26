// name: ProjectileManagerState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1407f7600
// ProjectileManagerState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ProjectileManagerState {
    unsigned char _pad_0[0x8];
    int64_t unlimitedProjectiles;             // 08  std::int64_t  // src: GUESS (confidence: high) (projectile handles without a limit; new projectiles with 3D loaded are moved here)
    unsigned char _pad_10[0x8];
    uint32_t unlimitedProjectileCount;        // 18  std::uint32_t  // src: GUESS (confidence: high) (index bound of the unlimited projectile handle array)
    unsigned char _pad_1C[0x4];
    int64_t limitedProjectiles;               // 20  std::int64_t  // src: GUESS (confidence: high) (handles moved from the unlimited list and capped by iProjectileMaxRefCount)
    uint32_t limitedProjectileCapacity;       // 28  std::uint32_t  // src: GUESS (confidence: high) (current allocation size passed when resizing the limited array)
    unsigned char _pad_2C[0x4];
    uint32_t limitedProjectileCount;          // 30  std::uint32_t  // src: GUESS (confidence: high) (loop bound and index limit of the limited handle array)
    unsigned char _pad_34[0x4];
    void* unk38;                              // 38  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_40[0x10];
    void* projectileListLock;                 // 50  // src: GUESS (confidence: high) (lock taken before reading or changing the projectile handle arrays)
};

static_assert(sizeof(ProjectileManagerState) == 0x58, "ProjectileManagerState layout");
static_assert(offsetof(ProjectileManagerState, unlimitedProjectiles) == 0x08, "ProjectileManagerState layout");
static_assert(offsetof(ProjectileManagerState, unlimitedProjectileCount) == 0x18, "ProjectileManagerState layout");
static_assert(offsetof(ProjectileManagerState, limitedProjectiles) == 0x20, "ProjectileManagerState layout");
static_assert(offsetof(ProjectileManagerState, limitedProjectileCapacity) == 0x28, "ProjectileManagerState layout");
static_assert(offsetof(ProjectileManagerState, limitedProjectileCount) == 0x30, "ProjectileManagerState layout");
static_assert(offsetof(ProjectileManagerState, unk38) == 0x38, "ProjectileManagerState layout");
static_assert(offsetof(ProjectileManagerState, projectileListLock) == 0x50, "ProjectileManagerState layout");
