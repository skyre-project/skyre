// name: ProjectileImpactNode  // src: GUESS (confidence: high) (Haiku naming from its users' functions and variables); placeholder was Struct_1406d1e90
// ProjectileImpactNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ProjectileImpactNode {
    void* item;                               // 00  // src: GUESS (confidence: high) +0x0 (old: unk00)
    ProjectileImpactNode* next;               // 08  // src: GUESS (confidence: high) +0x8 (old: unk08)
};

static_assert(sizeof(ProjectileImpactNode) == 0x10, "ProjectileImpactNode layout");
static_assert(offsetof(ProjectileImpactNode, item) == 0x00, "ProjectileImpactNode layout");
static_assert(offsetof(ProjectileImpactNode, next) == 0x08, "ProjectileImpactNode layout");
