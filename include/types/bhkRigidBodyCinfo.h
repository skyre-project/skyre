// bhkRigidBodyCinfo -- what a rigid body of the game is made from: the part of every entity, then Havok's own description. So it is also in the
// files, but for the pointers.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/hkEntityCinfo.h"
#include "types/hkpRigidBodyCinfo.h"

struct alignas(16) bhkRigidBodyCinfo : hkEntityCinfo {
    hkpRigidBodyCinfo hk;                        // 30  // src: FNV_DECOMP
};
static_assert(sizeof(bhkRigidBodyCinfo) == 0x110 && offsetof(bhkRigidBodyCinfo, hk) == 0x30, "bhkRigidBodyCinfo layout");
