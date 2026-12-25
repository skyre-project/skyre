// Struct_1407b8ac0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407b8ac0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t package;                         // 08  std::uint64_t  // src: FO4_PDB (confidence: high) ActorPackageLoadFormBuffer::pPackage (old: unk08)
};

static_assert(sizeof(Struct_1407b8ac0) == 0x10, "Struct_1407b8ac0 layout");
static_assert(offsetof(Struct_1407b8ac0, unk00) == 0x00, "Struct_1407b8ac0 layout");
static_assert(offsetof(Struct_1407b8ac0, package) == 0x08, "Struct_1407b8ac0 layout");
