// Struct_14046f7f0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_14046f7f0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14046f7f0 {
    int64_t unk00;                            // 00  std::int64_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    int64_t unk10;                            // 10  std::int64_t
    int64_t unk18;                            // 18  std::int64_t
    int64_t unk20;                            // 20  std::int64_t
    int64_t unk28;                            // 28  std::int64_t
    uint32_t unk30;                           // 30  std::uint32_t
    uint32_t unk34;                           // 34  std::uint32_t
    uint64_t unk38;                           // 38  std::uint64_t
    unsigned char _pad_40[0x8];
};

static_assert(sizeof(Struct_14046f7f0) == 0x48, "Struct_14046f7f0 layout");
static_assert(offsetof(Struct_14046f7f0, unk00) == 0x00, "Struct_14046f7f0 layout");
static_assert(offsetof(Struct_14046f7f0, unk08) == 0x08, "Struct_14046f7f0 layout");
static_assert(offsetof(Struct_14046f7f0, unk10) == 0x10, "Struct_14046f7f0 layout");
static_assert(offsetof(Struct_14046f7f0, unk18) == 0x18, "Struct_14046f7f0 layout");
static_assert(offsetof(Struct_14046f7f0, unk20) == 0x20, "Struct_14046f7f0 layout");
static_assert(offsetof(Struct_14046f7f0, unk28) == 0x28, "Struct_14046f7f0 layout");
static_assert(offsetof(Struct_14046f7f0, unk30) == 0x30, "Struct_14046f7f0 layout");
static_assert(offsetof(Struct_14046f7f0, unk34) == 0x34, "Struct_14046f7f0 layout");
static_assert(offsetof(Struct_14046f7f0, unk38) == 0x38, "Struct_14046f7f0 layout");
