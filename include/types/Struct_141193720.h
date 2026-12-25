// Struct_141193720 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 18 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 18 functions, 22 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_141193f40;

struct Struct_141193720 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    unsigned char _pad_30[0x8];
    uint8_t unk38[1560];                      // 38  std::uint8_t [0x618]
    uint64_t unk650;                          // 650  std::uint64_t
    void* unk658;                             // 658  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    Struct_141193f40* unk660;                 // 660
    void* unk668;                             // 668  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_670[0x78];
    char unk6E8;                              // 6E8
    char unk6E9;                              // 6E9
    unsigned char _pad_6EA[0x1];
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
    Struct_141193f40* unk730;                 // 730
    void* unk738;                             // 738
    uint64_t unk740;                          // 740  std::uint64_t
    void* unk748;                             // 748
};

static_assert(sizeof(Struct_141193720) == 0x750, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk00) == 0x00, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk08) == 0x08, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk10) == 0x10, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk18) == 0x18, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk20) == 0x20, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk28) == 0x28, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk38) == 0x38, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk650) == 0x650, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk658) == 0x658, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk660) == 0x660, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk668) == 0x668, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk6E8) == 0x6E8, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk6E9) == 0x6E9, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk6EB) == 0x6EB, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk6F0) == 0x6F0, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk6F8) == 0x6F8, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk700) == 0x700, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk708) == 0x708, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk718) == 0x718, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk720) == 0x720, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk728) == 0x728, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk730) == 0x730, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk738) == 0x738, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk740) == 0x740, "Struct_141193720 layout");
static_assert(offsetof(Struct_141193720, unk748) == 0x748, "Struct_141193720 layout");
