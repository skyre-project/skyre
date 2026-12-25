// Struct_140488390 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140488390; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140488390 {
    int64_t unk00;                            // 00  std::int64_t
    int64_t unk08;                            // 08  std::int64_t
    int64_t unk10;                            // 10  std::int64_t
    int64_t unk18;                            // 18  std::int64_t
    uint32_t newPackage;                      // 20  std::uint32_t  // src: FO4_PDB (confidence: medium) BGSProcedureTravelExecState::bNewPackage (old: unk20)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_140488390) == 0x28, "Struct_140488390 layout");
static_assert(offsetof(Struct_140488390, unk00) == 0x00, "Struct_140488390 layout");
static_assert(offsetof(Struct_140488390, unk08) == 0x08, "Struct_140488390 layout");
static_assert(offsetof(Struct_140488390, unk10) == 0x10, "Struct_140488390 layout");
static_assert(offsetof(Struct_140488390, unk18) == 0x18, "Struct_140488390 layout");
static_assert(offsetof(Struct_140488390, newPackage) == 0x20, "Struct_140488390 layout");
