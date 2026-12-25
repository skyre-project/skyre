// BeamProjectileImpactEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Projectile;

struct BeamProjectileImpactEvent {
    Projectile* projectile;                   // 00
    clib::NiPoint3 contactPos;                // 08  NiPoint3
    uint32_t pad14;                           // 14  std::uint32_t
};

static_assert(sizeof(BeamProjectileImpactEvent) == 0x18, "BeamProjectileImpactEvent layout");
static_assert(offsetof(BeamProjectileImpactEvent, projectile) == 0x00, "BeamProjectileImpactEvent layout");
static_assert(offsetof(BeamProjectileImpactEvent, contactPos) == 0x08, "BeamProjectileImpactEvent layout");
static_assert(offsetof(BeamProjectileImpactEvent, pad14) == 0x14, "BeamProjectileImpactEvent layout");
