// Struct_140fb3780 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140fb3780; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fb3780 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x98];
    void* unkA0;                              // A0
    uint32_t unkA8;                           // A8  std::uint32_t
    uint32_t unkAC;                           // AC  std::uint32_t
    uint32_t unkB0;                           // B0  std::uint32_t
    unsigned char _pad_B4[0x4];
};

static_assert(sizeof(Struct_140fb3780) == 0xB8, "Struct_140fb3780 layout");
static_assert(offsetof(Struct_140fb3780, unk00) == 0x00, "Struct_140fb3780 layout");
static_assert(offsetof(Struct_140fb3780, unkA0) == 0xA0, "Struct_140fb3780 layout");
static_assert(offsetof(Struct_140fb3780, unkA8) == 0xA8, "Struct_140fb3780 layout");
static_assert(offsetof(Struct_140fb3780, unkAC) == 0xAC, "Struct_140fb3780 layout");
static_assert(offsetof(Struct_140fb3780, unkB0) == 0xB0, "Struct_140fb3780 layout");
