// Struct_140e997c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e997c0 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x18];
    uint64_t unk20;                           // 20  std::uint64_t
    unsigned char _pad_28[0x18];
    uint64_t unk40;                           // 40  std::uint64_t
    unsigned char _pad_48[0x10];
    uint64_t unk58;                           // 58  std::uint64_t
    unsigned char _pad_60[0x18];
    uint64_t unk78;                           // 78  std::uint64_t
    uint64_t pageCount;                       // 80  std::uint64_t  // src: GUESS (confidence: medium) (new page is allocated when the page number reaches it)
    unsigned char _pad_88[0x8];
    void* pages;                              // 90  // src: GUESS (confidence: medium) (table of pages holding the triangle indexes)
    uint64_t unk98;                           // 98  std::uint64_t
    unsigned char _pad_A0[0x18];
    uint64_t unkB8;                           // B8  std::uint64_t
    unsigned char _pad_C0[0x10];
    void* unkD0;                              // D0
    unsigned char _pad_D8[0x18];
    uint32_t unkF0;                           // F0  std::uint32_t
    uint32_t unkF4;                           // F4  std::uint32_t
};

static_assert(sizeof(Struct_140e997c0) == 0xF8, "Struct_140e997c0 layout");
static_assert(offsetof(Struct_140e997c0, unk00) == 0x00, "Struct_140e997c0 layout");
static_assert(offsetof(Struct_140e997c0, unk20) == 0x20, "Struct_140e997c0 layout");
static_assert(offsetof(Struct_140e997c0, unk40) == 0x40, "Struct_140e997c0 layout");
static_assert(offsetof(Struct_140e997c0, unk58) == 0x58, "Struct_140e997c0 layout");
static_assert(offsetof(Struct_140e997c0, unk78) == 0x78, "Struct_140e997c0 layout");
static_assert(offsetof(Struct_140e997c0, pageCount) == 0x80, "Struct_140e997c0 layout");
static_assert(offsetof(Struct_140e997c0, pages) == 0x90, "Struct_140e997c0 layout");
static_assert(offsetof(Struct_140e997c0, unk98) == 0x98, "Struct_140e997c0 layout");
static_assert(offsetof(Struct_140e997c0, unkB8) == 0xB8, "Struct_140e997c0 layout");
static_assert(offsetof(Struct_140e997c0, unkD0) == 0xD0, "Struct_140e997c0 layout");
static_assert(offsetof(Struct_140e997c0, unkF0) == 0xF0, "Struct_140e997c0 layout");
static_assert(offsetof(Struct_140e997c0, unkF4) == 0xF4, "Struct_140e997c0 layout");
