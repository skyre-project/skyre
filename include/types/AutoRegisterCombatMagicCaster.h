// AutoRegisterCombatMagicCaster -- layout inferred: the class TEMPLATE AutoRegisterCombatMagicCaster<...>, 15
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct AutoRegisterCombatMagicCaster {
    void* __vftable;                          // 00
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
};

static_assert(sizeof(AutoRegisterCombatMagicCaster) == 0x30, "AutoRegisterCombatMagicCaster layout");
static_assert(offsetof(AutoRegisterCombatMagicCaster, __vftable) == 0x00, "AutoRegisterCombatMagicCaster layout");
static_assert(offsetof(AutoRegisterCombatMagicCaster, unk08) == 0x08, "AutoRegisterCombatMagicCaster layout");
static_assert(offsetof(AutoRegisterCombatMagicCaster, unk10) == 0x10, "AutoRegisterCombatMagicCaster layout");
static_assert(offsetof(AutoRegisterCombatMagicCaster, unk18) == 0x18, "AutoRegisterCombatMagicCaster layout");
static_assert(offsetof(AutoRegisterCombatMagicCaster, unk20) == 0x20, "AutoRegisterCombatMagicCaster layout");
static_assert(offsetof(AutoRegisterCombatMagicCaster, unk28) == 0x28, "AutoRegisterCombatMagicCaster layout");
