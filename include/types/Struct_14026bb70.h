// Struct_14026bb70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14026bb70 {
    unsigned char _pad_0[0x89];
    uint8_t unk89;                            // 89  std::uint8_t
    uint8_t unk8A;                            // 8A  std::uint8_t
    unsigned char _pad_8B[0x1];
    uint32_t unk8C;                           // 8C  std::uint32_t
    uint32_t unk90;                           // 90  std::uint32_t
    uint32_t unk94;                           // 94  std::uint32_t
    uint32_t unk98;                           // 98  std::uint32_t
    uint32_t unk9C;                           // 9C  std::uint32_t
    uint32_t unkA0;                           // A0  std::uint32_t
    uint32_t unkA4;                           // A4  std::uint32_t
    uint32_t unkA8;                           // A8  std::uint32_t
    uint32_t unkAC;                           // AC  std::uint32_t
    uint32_t unkB0;                           // B0  std::uint32_t
    uint32_t unkB4;                           // B4  std::uint32_t
    uint32_t unkB8;                           // B8  std::uint32_t
    uint32_t unkBC;                           // BC  std::uint32_t
    uint32_t unkC0;                           // C0  std::uint32_t
    uint32_t unkC4;                           // C4  std::uint32_t
    uint32_t unkC8;                           // C8  std::uint32_t
    uint32_t unkCC;                           // CC  std::uint32_t
    unsigned char _pad_D0[0x4];
    uint32_t unkD4;                           // D4  std::uint32_t
    uint32_t unkD8;                           // D8  std::uint32_t
    uint32_t unkDC;                           // DC  std::uint32_t
    uint32_t unkE0;                           // E0  std::uint32_t
    uint32_t unkE4;                           // E4  std::uint32_t
    uint32_t unkE8;                           // E8  std::uint32_t
    uint32_t unkEC;                           // EC  std::uint32_t
    uint32_t unkF0;                           // F0  std::uint32_t
    uint32_t unkF4;                           // F4  std::uint32_t
    uint32_t unkF8;                           // F8  std::uint32_t
    uint32_t unkFC;                           // FC  std::uint32_t
    uint8_t unk100[16];                       // 100  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk110[16];                       // 110  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk120[16];                       // 120  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk130;                          // 130  std::uint32_t
    uint32_t unk134;                          // 134  std::uint32_t
    uint32_t unk138;                          // 138  std::uint32_t
    uint32_t unk13C;                          // 13C  std::uint32_t
    void* unk140;                             // 140
    void* unk148;                             // 148
    unsigned char _pad_150[0x24];
    uint32_t unk174;                          // 174  std::uint32_t
    uint32_t unk178;                          // 178  std::uint32_t
    unsigned char _pad_17C[0xC];
    uint32_t unk188;                          // 188  std::uint32_t
    unsigned char _pad_18C[0x4];
};

static_assert(sizeof(Struct_14026bb70) == 0x190, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unk89) == 0x89, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unk8A) == 0x8A, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unk8C) == 0x8C, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unk90) == 0x90, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unk94) == 0x94, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unk98) == 0x98, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unk9C) == 0x9C, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkA0) == 0xA0, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkA4) == 0xA4, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkA8) == 0xA8, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkAC) == 0xAC, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkB0) == 0xB0, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkB4) == 0xB4, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkB8) == 0xB8, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkBC) == 0xBC, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkC0) == 0xC0, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkC4) == 0xC4, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkC8) == 0xC8, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkCC) == 0xCC, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkD4) == 0xD4, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkD8) == 0xD8, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkDC) == 0xDC, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkE0) == 0xE0, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkE4) == 0xE4, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkE8) == 0xE8, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkEC) == 0xEC, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkF0) == 0xF0, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkF4) == 0xF4, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkF8) == 0xF8, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unkFC) == 0xFC, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unk100) == 0x100, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unk110) == 0x110, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unk120) == 0x120, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unk130) == 0x130, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unk134) == 0x134, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unk138) == 0x138, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unk13C) == 0x13C, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unk140) == 0x140, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unk148) == 0x148, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unk174) == 0x174, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unk178) == 0x178, "Struct_14026bb70 layout");
static_assert(offsetof(Struct_14026bb70, unk188) == 0x188, "Struct_14026bb70 layout");
