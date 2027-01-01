// Projectile__Manager -- the class owns functions of the original (names from its link map / debug information); its members are known from their use in the original and from Fallout 4's class.
// Declares the methods of src/game/misc/Projectile__Manager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct Projectile__Manager {
    SKD_METHOD long long Update(float value /* src: GUESS (low) */); // sub_1407f7db0
    __declspec(noinline) Projectile__Manager* Manager();       // sub_1407f7600
    SKD_METHOD long long ClearActiveProjectileList();   // sub_1407f7ce0

    // members
    unsigned char _pad_0[0x8];
    clib::BSTArray<void> unlimited;           // 08  // src: FO4_PDB (confidence: high) Projectile::Manager::UnlimitedA (projectile handles without a limit; new projectiles with 3D loaded are moved here) // size: src: GUESS (confidence: high) (index bound of the unlimited projectile handle array)
    clib::BSTArray<void> limited;             // 20  // src: FO4_PDB (confidence: high) Projectile::Manager::LimitedA (handles moved from the unlimited list and capped by iProjectileMaxRefCount) // size: src: GUESS (confidence: high) (loop bound and index limit of the limited handle array); capacity: src: GUESS (confidence: high) (current allocation size passed when resizing the limited array)
    clib::BSTArray<void> pending;             // 38  // src: FO4_PDB (confidence: high) Projectile::Manager::PendingA
    void* projectileLock;                     // 50  // src: FO4_PDB (confidence: high) Projectile::Manager::ProjectileLock (lock taken before reading or changing the projectile handle arrays)
    clib::BSTArray<void> wobble;              // 58  // src: FO4_PDB (confidence: high) Projectile::Manager::WobbleA (the constructor sets up an array here)
};
static_assert(offsetof(Projectile__Manager, unlimited) == 0x08, "Projectile__Manager layout");
static_assert(offsetof(Projectile__Manager, limited) == 0x20, "Projectile__Manager layout");
static_assert(offsetof(Projectile__Manager, pending) == 0x38, "Projectile__Manager layout");
static_assert(offsetof(Projectile__Manager, projectileLock) == 0x50, "Projectile__Manager layout");
static_assert(offsetof(Projectile__Manager, wobble) == 0x58, "Projectile__Manager layout");
