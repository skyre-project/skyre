// Struct_140fd9ac0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140fd9ac0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fd9ac0 {
    unsigned char _pad_0[0x78];
    clib::BSTArray<void> array78;             // 78  BSTArray<void>
    clib::BSTArray<void> array90;             // 90  BSTArray<void>
    unsigned char _pad_A8[0x20];
};

static_assert(sizeof(Struct_140fd9ac0) == 0xC8, "Struct_140fd9ac0 layout");
static_assert(offsetof(Struct_140fd9ac0, array78) == 0x78, "Struct_140fd9ac0 layout");
static_assert(offsetof(Struct_140fd9ac0, array90) == 0x90, "Struct_140fd9ac0 layout");
