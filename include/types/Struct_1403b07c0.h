// Struct_1403b07c0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1403b07c0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403b07c0 {
    void* unk00;                              // 00
    uint32_t _refCount;                       // 08  std::uint32_t  // src: COMMONLIB +0x8 (old: unk08)
    unsigned char _pad_C[0xC];
    uint16_t type;                            // 18  std::uint16_t  // src: FNV_XBOX_PDB +0x18 (old: unk18)
    unsigned char _pad_1A[0x2];
    int32_t frameCount;                       // 1C  std::int32_t  // src: FNV_XBOX_PDB +0x1C (old: unk1C)
    void* times;                              // 20  // src: FNV_XBOX_PDB +0x20 (old: unk20)
    float unk28;                              // 28
    float unk2C;                              // 2C
    void* unk30;                              // 30
    uint8_t decal;                            // 38  std::uint8_t  // src: FNV_XBOX_PDB +0x38 (old: unk38)
    unsigned char _pad_39[0x7];
    void* parentName;                         // 40  // src: FNV_XBOX_PDB +0x40 (old: unk40)
    uint32_t soundCount;                      // 48  std::uint32_t  // src: FNV_XBOX_PDB +0x48 (old: unk48)
    unsigned char _pad_4C[0x4];
    void* sounds;                             // 50  // src: FNV_XBOX_PDB +0x50 (old: unk50)
};

static_assert(sizeof(Struct_1403b07c0) == 0x58, "Struct_1403b07c0 layout");
static_assert(offsetof(Struct_1403b07c0, unk00) == 0x00, "Struct_1403b07c0 layout");
static_assert(offsetof(Struct_1403b07c0, _refCount) == 0x08, "Struct_1403b07c0 layout");
static_assert(offsetof(Struct_1403b07c0, type) == 0x18, "Struct_1403b07c0 layout");
static_assert(offsetof(Struct_1403b07c0, frameCount) == 0x1C, "Struct_1403b07c0 layout");
static_assert(offsetof(Struct_1403b07c0, times) == 0x20, "Struct_1403b07c0 layout");
static_assert(offsetof(Struct_1403b07c0, unk28) == 0x28, "Struct_1403b07c0 layout");
static_assert(offsetof(Struct_1403b07c0, unk2C) == 0x2C, "Struct_1403b07c0 layout");
static_assert(offsetof(Struct_1403b07c0, unk30) == 0x30, "Struct_1403b07c0 layout");
static_assert(offsetof(Struct_1403b07c0, decal) == 0x38, "Struct_1403b07c0 layout");
static_assert(offsetof(Struct_1403b07c0, parentName) == 0x40, "Struct_1403b07c0 layout");
static_assert(offsetof(Struct_1403b07c0, soundCount) == 0x48, "Struct_1403b07c0 layout");
static_assert(offsetof(Struct_1403b07c0, sounds) == 0x50, "Struct_1403b07c0 layout");
