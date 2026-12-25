// Struct_140809ee0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140809ee0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140809ee0 {
    void* unk00;                              // 00
    uint32_t _refCount;                       // 08  std::uint32_t  // src: COMMONLIB +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    uint64_t unk10;                           // 10  std::uint64_t
    float unk18;                              // 18
    float unk1C;                              // 1C
    float unk20;                              // 20
    unsigned char _pad_24[0x4];
    void* unk28;                              // 28
    uint32_t unk30;                           // 30  std::uint32_t
    int32_t unk34;                            // 34  std::int32_t
    int32_t unk38;                            // 38  std::int32_t
    int32_t unk3C;                            // 3C  std::int32_t
    unsigned char _pad_40[0x4];
    uint32_t unk44;                           // 44  std::uint32_t
};

static_assert(sizeof(Struct_140809ee0) == 0x48, "Struct_140809ee0 layout");
static_assert(offsetof(Struct_140809ee0, unk00) == 0x00, "Struct_140809ee0 layout");
static_assert(offsetof(Struct_140809ee0, _refCount) == 0x08, "Struct_140809ee0 layout");
static_assert(offsetof(Struct_140809ee0, unk10) == 0x10, "Struct_140809ee0 layout");
static_assert(offsetof(Struct_140809ee0, unk18) == 0x18, "Struct_140809ee0 layout");
static_assert(offsetof(Struct_140809ee0, unk1C) == 0x1C, "Struct_140809ee0 layout");
static_assert(offsetof(Struct_140809ee0, unk20) == 0x20, "Struct_140809ee0 layout");
static_assert(offsetof(Struct_140809ee0, unk28) == 0x28, "Struct_140809ee0 layout");
static_assert(offsetof(Struct_140809ee0, unk30) == 0x30, "Struct_140809ee0 layout");
static_assert(offsetof(Struct_140809ee0, unk34) == 0x34, "Struct_140809ee0 layout");
static_assert(offsetof(Struct_140809ee0, unk38) == 0x38, "Struct_140809ee0 layout");
static_assert(offsetof(Struct_140809ee0, unk3C) == 0x3C, "Struct_140809ee0 layout");
static_assert(offsetof(Struct_140809ee0, unk44) == 0x44, "Struct_140809ee0 layout");
