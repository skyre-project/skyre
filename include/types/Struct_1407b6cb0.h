// Struct_1407b6cb0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1407b6cb0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407b6cb0 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t ecrime;                          // 04  std::uint32_t  // src: FO4_PDB (confidence: medium) Crime::ecrime (old: unk04)
    int64_t unk08;                            // 08  std::int64_t
    uint8_t unk10;                            // 10  std::uint8_t
    unsigned char _pad_11[0x7];
    int64_t unk18;                            // 18  std::int64_t
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    uint8_t unk28[16];                        // 28  std::uint8_t [0x10]
    uint8_t unk38[8];                         // 38  std::uint8_t [0x8]
    int64_t unk40;                            // 40  std::int64_t
    uint32_t unk48;                           // 48  std::uint32_t
    uint8_t unk4C;                            // 4C  std::uint8_t
    unsigned char _pad_4D[0x3];
    uint32_t unk50;                           // 50  std::uint32_t
    uint32_t crimeTimeStamp;                  // 54  std::uint32_t  // src: FO4_PDB (confidence: medium) Crime::fCrimeTimeStamp (old: unk54)
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
    int64_t unk60;                            // 60  std::int64_t
    uint8_t unk68;                            // 68  std::uint8_t
    unsigned char _pad_69[0x1];
    uint16_t unk6A;                           // 6A  std::uint16_t
    unsigned char _pad_6C[0xC];
};

static_assert(sizeof(Struct_1407b6cb0) == 0x78, "Struct_1407b6cb0 layout");
static_assert(offsetof(Struct_1407b6cb0, unk00) == 0x00, "Struct_1407b6cb0 layout");
static_assert(offsetof(Struct_1407b6cb0, ecrime) == 0x04, "Struct_1407b6cb0 layout");
static_assert(offsetof(Struct_1407b6cb0, unk08) == 0x08, "Struct_1407b6cb0 layout");
static_assert(offsetof(Struct_1407b6cb0, unk10) == 0x10, "Struct_1407b6cb0 layout");
static_assert(offsetof(Struct_1407b6cb0, unk18) == 0x18, "Struct_1407b6cb0 layout");
static_assert(offsetof(Struct_1407b6cb0, unk20) == 0x20, "Struct_1407b6cb0 layout");
static_assert(offsetof(Struct_1407b6cb0, unk28) == 0x28, "Struct_1407b6cb0 layout");
static_assert(offsetof(Struct_1407b6cb0, unk38) == 0x38, "Struct_1407b6cb0 layout");
static_assert(offsetof(Struct_1407b6cb0, unk40) == 0x40, "Struct_1407b6cb0 layout");
static_assert(offsetof(Struct_1407b6cb0, unk48) == 0x48, "Struct_1407b6cb0 layout");
static_assert(offsetof(Struct_1407b6cb0, unk4C) == 0x4C, "Struct_1407b6cb0 layout");
static_assert(offsetof(Struct_1407b6cb0, unk50) == 0x50, "Struct_1407b6cb0 layout");
static_assert(offsetof(Struct_1407b6cb0, crimeTimeStamp) == 0x54, "Struct_1407b6cb0 layout");
static_assert(offsetof(Struct_1407b6cb0, unk58) == 0x58, "Struct_1407b6cb0 layout");
static_assert(offsetof(Struct_1407b6cb0, unk60) == 0x60, "Struct_1407b6cb0 layout");
static_assert(offsetof(Struct_1407b6cb0, unk68) == 0x68, "Struct_1407b6cb0 layout");
static_assert(offsetof(Struct_1407b6cb0, unk6A) == 0x6A, "Struct_1407b6cb0 layout");
