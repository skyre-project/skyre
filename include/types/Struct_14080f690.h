// Struct_14080f690 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_14080f690; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14080f690 {
    void* unk00;                              // 00
    uint32_t _refCount;                       // 08  std::uint32_t  // src: COMMONLIB +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    uint64_t unk18;                           // 18  std::uint64_t
    float unk20;                              // 20
    uint32_t unk24;                           // 24  std::uint32_t
    uint32_t unk28;                           // 28  std::uint32_t
    uint16_t unk2C;                           // 2C  std::uint16_t
    unsigned char _pad_2E[0x2];
    uint32_t unk30;                           // 30  std::uint32_t
    uint32_t unk34;                           // 34  std::uint32_t
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
    uint64_t unk40;                           // 40  std::uint64_t
    float unk48;                              // 48
    unsigned char _pad_4C[0x4];
    uint64_t unk50;                           // 50  std::uint64_t
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
};

static_assert(sizeof(Struct_14080f690) == 0x60, "Struct_14080f690 layout");
static_assert(offsetof(Struct_14080f690, unk00) == 0x00, "Struct_14080f690 layout");
static_assert(offsetof(Struct_14080f690, _refCount) == 0x08, "Struct_14080f690 layout");
static_assert(offsetof(Struct_14080f690, unk10) == 0x10, "Struct_14080f690 layout");
static_assert(offsetof(Struct_14080f690, unk18) == 0x18, "Struct_14080f690 layout");
static_assert(offsetof(Struct_14080f690, unk20) == 0x20, "Struct_14080f690 layout");
static_assert(offsetof(Struct_14080f690, unk24) == 0x24, "Struct_14080f690 layout");
static_assert(offsetof(Struct_14080f690, unk28) == 0x28, "Struct_14080f690 layout");
static_assert(offsetof(Struct_14080f690, unk2C) == 0x2C, "Struct_14080f690 layout");
static_assert(offsetof(Struct_14080f690, unk30) == 0x30, "Struct_14080f690 layout");
static_assert(offsetof(Struct_14080f690, unk34) == 0x34, "Struct_14080f690 layout");
static_assert(offsetof(Struct_14080f690, unk38) == 0x38, "Struct_14080f690 layout");
static_assert(offsetof(Struct_14080f690, unk40) == 0x40, "Struct_14080f690 layout");
static_assert(offsetof(Struct_14080f690, unk48) == 0x48, "Struct_14080f690 layout");
static_assert(offsetof(Struct_14080f690, unk50) == 0x50, "Struct_14080f690 layout");
static_assert(offsetof(Struct_14080f690, unk58) == 0x58, "Struct_14080f690 layout");
