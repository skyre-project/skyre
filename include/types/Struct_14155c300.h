// Struct_14155c300 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_14155c300; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14155c300 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x28];
    uint16_t unk30;                           // 30  std::uint16_t
    unsigned char _pad_32[0x2];
    float unk34;                              // 34
    uint64_t unk38;                           // 38  std::uint64_t
    uint32_t unk40;                           // 40  std::uint32_t
    int32_t unk44;                            // 44  std::int32_t
    uint64_t unk48;                           // 48  std::uint64_t
    float unk50;                              // 50
    uint32_t unk54;                           // 54  std::uint32_t
    unsigned char _pad_58[0x8];
    uint64_t unk60;                           // 60  std::uint64_t
    uint64_t unk68;                           // 68  std::uint64_t
    unsigned char _pad_70[0x8];
    uint64_t unk78;                           // 78  std::uint64_t
    uint32_t unk80;                           // 80  std::uint32_t
    uint32_t unk84;                           // 84  std::uint32_t
    uint32_t unk88;                           // 88  std::uint32_t
    unsigned char _pad_8C[0x4];
};

static_assert(sizeof(Struct_14155c300) == 0x90, "Struct_14155c300 layout");
static_assert(offsetof(Struct_14155c300, unk00) == 0x00, "Struct_14155c300 layout");
static_assert(offsetof(Struct_14155c300, unk30) == 0x30, "Struct_14155c300 layout");
static_assert(offsetof(Struct_14155c300, unk34) == 0x34, "Struct_14155c300 layout");
static_assert(offsetof(Struct_14155c300, unk38) == 0x38, "Struct_14155c300 layout");
static_assert(offsetof(Struct_14155c300, unk40) == 0x40, "Struct_14155c300 layout");
static_assert(offsetof(Struct_14155c300, unk44) == 0x44, "Struct_14155c300 layout");
static_assert(offsetof(Struct_14155c300, unk48) == 0x48, "Struct_14155c300 layout");
static_assert(offsetof(Struct_14155c300, unk50) == 0x50, "Struct_14155c300 layout");
static_assert(offsetof(Struct_14155c300, unk54) == 0x54, "Struct_14155c300 layout");
static_assert(offsetof(Struct_14155c300, unk60) == 0x60, "Struct_14155c300 layout");
static_assert(offsetof(Struct_14155c300, unk68) == 0x68, "Struct_14155c300 layout");
static_assert(offsetof(Struct_14155c300, unk78) == 0x78, "Struct_14155c300 layout");
static_assert(offsetof(Struct_14155c300, unk80) == 0x80, "Struct_14155c300 layout");
static_assert(offsetof(Struct_14155c300, unk84) == 0x84, "Struct_14155c300 layout");
static_assert(offsetof(Struct_14155c300, unk88) == 0x88, "Struct_14155c300 layout");
