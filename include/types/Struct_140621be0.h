// Struct_140621be0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140621be0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140621be0 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    unsigned char _pad_18[0x64];
    int32_t unk7C;                            // 7C  std::int32_t
    unsigned char _pad_80[0x4];
    uint32_t unk84;                           // 84  std::uint32_t
    void* unk88;                              // 88
    unsigned char _pad_90[0x8];
    uint64_t unk98;                           // 98  std::uint64_t
    unsigned char _pad_A0[0xC];
    int32_t unkAC;                            // AC  std::int32_t
    unsigned char _pad_B0[0x4];
    uint32_t unkB4;                           // B4  std::uint32_t
    void* unkB8;                              // B8
    unsigned char _pad_C0[0x8];
    uint64_t unkC8;                           // C8  std::uint64_t
    uint64_t unkD0;                           // D0  std::uint64_t
    uint32_t displayCharacterID;              // D8  std::uint32_t  // src: COMMONLIB +0xD8 (old: unkD8)
    int32_t displayCharacterModded;           // DC  std::int32_t  // src: COMMONLIB +0xDC (old: unkDC)
    unsigned char _pad_E0[0x4];
    uint32_t unkE4;                           // E4  std::uint32_t
    unsigned char _pad_E8[0x30];
    uint8_t unk118;                           // 118  std::uint8_t
    unsigned char _pad_119[0x3];
    uint32_t saveCount;                       // 11C  std::uint32_t  // src: COMMONLIB +0x11C (old: unk11C)
    uint16_t unk120;                          // 120  std::uint16_t
    unsigned char _pad_122[0x6];
    uint64_t tickCount;                       // 128  std::uint64_t  // src: COMMONLIB +0x128 (old: unk128)
    uint8_t unk130;                           // 130  std::uint8_t
    unsigned char _pad_131[0x11F];
    uint32_t unk250;                          // 250  std::uint32_t
    uint8_t unk254;                           // 254  std::uint8_t
    unsigned char _pad_255[0x3];
    uint64_t unk258;                          // 258  std::uint64_t
    uint16_t unk260;                          // 260  std::uint16_t
    unsigned char _pad_262[0x6];
    uint64_t unk268;                          // 268  std::uint64_t
    uint32_t unk270;                          // 270  std::uint32_t
    unsigned char _pad_274[0x4];
    uint64_t unk278;                          // 278  std::uint64_t
    uint64_t unk280;                          // 280  std::uint64_t
    uint32_t unk288;                          // 288  std::uint32_t
    unsigned char _pad_28C[0x4];
    uint64_t unk290;                          // 290  std::uint64_t
    uint64_t unk298;                          // 298  std::uint64_t
    uint32_t unk2A0;                          // 2A0  std::uint32_t
    unsigned char _pad_2A4[0x4];
    uint64_t unk2A8;                          // 2A8  std::uint64_t
    uint16_t thread;                          // 2B0  std::uint16_t  // src: COMMONLIB +0x2B0 (old: unk2B0)
    uint8_t unk2B2;                           // 2B2  std::uint8_t
    unsigned char _pad_2B3[0x5];
    uint64_t unk2B8;                          // 2B8  std::uint64_t
    unsigned char _pad_2C0[0x30];
    uint8_t unk2F0;                           // 2F0  std::uint8_t
    unsigned char _pad_2F1[0xC7];
    void* unk3B8;                             // 3B8
    uint32_t unk3C0;                          // 3C0  std::uint32_t
    unsigned char _pad_3C4[0x44];
    uint64_t unk408;                          // 408  std::uint64_t
    uint32_t unk410;                          // 410  std::uint32_t
    unsigned char _pad_414[0x4];
};

static_assert(sizeof(Struct_140621be0) == 0x418, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk00) == 0x00, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk08) == 0x08, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk10) == 0x10, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk7C) == 0x7C, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk84) == 0x84, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk88) == 0x88, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk98) == 0x98, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unkAC) == 0xAC, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unkB4) == 0xB4, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unkB8) == 0xB8, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unkC8) == 0xC8, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unkD0) == 0xD0, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, displayCharacterID) == 0xD8, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, displayCharacterModded) == 0xDC, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unkE4) == 0xE4, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk118) == 0x118, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, saveCount) == 0x11C, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk120) == 0x120, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, tickCount) == 0x128, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk130) == 0x130, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk250) == 0x250, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk254) == 0x254, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk258) == 0x258, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk260) == 0x260, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk268) == 0x268, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk270) == 0x270, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk278) == 0x278, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk280) == 0x280, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk288) == 0x288, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk290) == 0x290, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk298) == 0x298, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk2A0) == 0x2A0, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk2A8) == 0x2A8, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, thread) == 0x2B0, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk2B2) == 0x2B2, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk2B8) == 0x2B8, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk2F0) == 0x2F0, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk3B8) == 0x3B8, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk3C0) == 0x3C0, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk408) == 0x408, "Struct_140621be0 layout");
static_assert(offsetof(Struct_140621be0, unk410) == 0x410, "Struct_140621be0 layout");
