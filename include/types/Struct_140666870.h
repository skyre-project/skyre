// Struct_140666870 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140666870; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140666870 {
    void* unk00;                              // 00
    int64_t unk08;                            // 08  std::int64_t
    int64_t unk10;                            // 10  std::int64_t
    int64_t unk18;                            // 18  std::int64_t
    int64_t unk20;                            // 20  std::int64_t
    int8_t sectionX;                          // 28  std::int8_t  // src: FO4_PDB (confidence: medium) IntSeenData::cSectionX (old: unk28)
    int8_t sectionY;                          // 29  std::int8_t  // src: FO4_PDB (confidence: medium) IntSeenData::cSectionY (old: unk29)
    unsigned char _pad_2A[0x6];
    int64_t unk30;                            // 30  std::int64_t
};

static_assert(sizeof(Struct_140666870) == 0x38, "Struct_140666870 layout");
static_assert(offsetof(Struct_140666870, unk00) == 0x00, "Struct_140666870 layout");
static_assert(offsetof(Struct_140666870, unk08) == 0x08, "Struct_140666870 layout");
static_assert(offsetof(Struct_140666870, unk10) == 0x10, "Struct_140666870 layout");
static_assert(offsetof(Struct_140666870, unk18) == 0x18, "Struct_140666870 layout");
static_assert(offsetof(Struct_140666870, unk20) == 0x20, "Struct_140666870 layout");
static_assert(offsetof(Struct_140666870, sectionX) == 0x28, "Struct_140666870 layout");
static_assert(offsetof(Struct_140666870, sectionY) == 0x29, "Struct_140666870 layout");
static_assert(offsetof(Struct_140666870, unk30) == 0x30, "Struct_140666870 layout");
