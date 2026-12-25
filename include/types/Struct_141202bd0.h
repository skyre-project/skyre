// Struct_141202bd0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_141202bd0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141202bd0 {
    unsigned char _pad_0[0xC];
    int32_t unk0C;                            // 0C  std::int32_t
    unsigned char _pad_10[0x4];
    uint32_t unk14;                           // 14  std::uint32_t
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    unsigned char _pad_38[0x18];
    uint64_t unk50;                           // 50  std::uint64_t
    uint32_t unk58;                           // 58  std::uint32_t
    uint16_t unk5C;                           // 5C  std::uint16_t
    unsigned char _pad_5E[0x2];
    uint32_t unk60;                           // 60  std::uint32_t
    uint32_t unk64;                           // 64  std::uint32_t
    uint32_t unk68;                           // 68  std::uint32_t
    float unk6C;                              // 6C
    uint32_t unk70;                           // 70  std::uint32_t
    unsigned char _pad_74[0x4];
};

static_assert(sizeof(Struct_141202bd0) == 0x78, "Struct_141202bd0 layout");
static_assert(offsetof(Struct_141202bd0, unk0C) == 0x0C, "Struct_141202bd0 layout");
static_assert(offsetof(Struct_141202bd0, unk14) == 0x14, "Struct_141202bd0 layout");
static_assert(offsetof(Struct_141202bd0, unk18) == 0x18, "Struct_141202bd0 layout");
static_assert(offsetof(Struct_141202bd0, unk28) == 0x28, "Struct_141202bd0 layout");
static_assert(offsetof(Struct_141202bd0, unk30) == 0x30, "Struct_141202bd0 layout");
static_assert(offsetof(Struct_141202bd0, unk50) == 0x50, "Struct_141202bd0 layout");
static_assert(offsetof(Struct_141202bd0, unk58) == 0x58, "Struct_141202bd0 layout");
static_assert(offsetof(Struct_141202bd0, unk5C) == 0x5C, "Struct_141202bd0 layout");
static_assert(offsetof(Struct_141202bd0, unk60) == 0x60, "Struct_141202bd0 layout");
static_assert(offsetof(Struct_141202bd0, unk64) == 0x64, "Struct_141202bd0 layout");
static_assert(offsetof(Struct_141202bd0, unk68) == 0x68, "Struct_141202bd0 layout");
static_assert(offsetof(Struct_141202bd0, unk6C) == 0x6C, "Struct_141202bd0 layout");
static_assert(offsetof(Struct_141202bd0, unk70) == 0x70, "Struct_141202bd0 layout");
