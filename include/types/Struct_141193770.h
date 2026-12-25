// Struct_141193770 -- a plain struct without RTTI, found by its use: 9 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 9 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141193770 {
    uint64_t unk00;                           // 00  std::uint64_t
    void* unk08;                              // 08
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    unsigned char _pad_30[0x620];
    uint64_t unk650;                          // 650  std::uint64_t
    unsigned char _pad_658[0x90];
    uint8_t unk6E8;                           // 6E8  std::uint8_t
    unsigned char _pad_6E9[0x2];
    uint8_t unk6EB;                           // 6EB  std::uint8_t
    unsigned char _pad_6EC[0x4];
    uint64_t unk6F0;                          // 6F0  std::uint64_t
    uint64_t unk6F8;                          // 6F8  std::uint64_t
    uint64_t unk700;                          // 700  std::uint64_t
    uint64_t unk708;                          // 708  std::uint64_t
    unsigned char _pad_710[0x8];
    uint64_t unk718;                          // 718  std::uint64_t
    uint64_t unk720;                          // 720  std::uint64_t
    uint64_t unk728;                          // 728  std::uint64_t
    void* unk730;                             // 730
    void* unk738;                             // 738
    uint64_t unk740;                          // 740  std::uint64_t
    void* unk748;                             // 748
};

static_assert(sizeof(Struct_141193770) == 0x750, "Struct_141193770 layout");
static_assert(offsetof(Struct_141193770, unk00) == 0x00, "Struct_141193770 layout");
static_assert(offsetof(Struct_141193770, unk08) == 0x08, "Struct_141193770 layout");
static_assert(offsetof(Struct_141193770, unk10) == 0x10, "Struct_141193770 layout");
static_assert(offsetof(Struct_141193770, unk18) == 0x18, "Struct_141193770 layout");
static_assert(offsetof(Struct_141193770, unk20) == 0x20, "Struct_141193770 layout");
static_assert(offsetof(Struct_141193770, unk28) == 0x28, "Struct_141193770 layout");
static_assert(offsetof(Struct_141193770, unk650) == 0x650, "Struct_141193770 layout");
static_assert(offsetof(Struct_141193770, unk6E8) == 0x6E8, "Struct_141193770 layout");
static_assert(offsetof(Struct_141193770, unk6EB) == 0x6EB, "Struct_141193770 layout");
static_assert(offsetof(Struct_141193770, unk6F0) == 0x6F0, "Struct_141193770 layout");
static_assert(offsetof(Struct_141193770, unk6F8) == 0x6F8, "Struct_141193770 layout");
static_assert(offsetof(Struct_141193770, unk700) == 0x700, "Struct_141193770 layout");
static_assert(offsetof(Struct_141193770, unk708) == 0x708, "Struct_141193770 layout");
static_assert(offsetof(Struct_141193770, unk718) == 0x718, "Struct_141193770 layout");
static_assert(offsetof(Struct_141193770, unk720) == 0x720, "Struct_141193770 layout");
static_assert(offsetof(Struct_141193770, unk728) == 0x728, "Struct_141193770 layout");
static_assert(offsetof(Struct_141193770, unk730) == 0x730, "Struct_141193770 layout");
static_assert(offsetof(Struct_141193770, unk738) == 0x738, "Struct_141193770 layout");
static_assert(offsetof(Struct_141193770, unk740) == 0x740, "Struct_141193770 layout");
static_assert(offsetof(Struct_141193770, unk748) == 0x748, "Struct_141193770 layout");
