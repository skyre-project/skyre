// name: ScaleformTextLayoutContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140e4c750
// ScaleformTextLayoutContext -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140e49d30;
struct Struct_140e4a3c0;
struct Struct_140e50360;

struct ScaleformTextLayoutContext {
    Struct_140e49d30* unk00;                  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    uint64_t unk18;                           // 18  std::uint64_t
    void* unk20;                              // 20
    void* unk28;                              // 28
    uint32_t unk30;                           // 30  std::uint32_t
    uint32_t unk34;                           // 34  std::uint32_t
    float scaleFactor;                        // 38  // src: GUESS (confidence: medium) +0x38 (old: unk38)
    int32_t unk3C;                            // 3C  std::int32_t
    int32_t unk40;                            // 40  std::int32_t
    unsigned char _pad_44[0x4];
    void* unk48;                              // 48
    unsigned char _pad_50[0x10];
    uint64_t unk60;                           // 60  std::uint64_t
    unsigned char _pad_68[0x8];
    void* unk70;                              // 70
    int32_t unk78;                            // 78  std::int32_t
    int32_t unk7C;                            // 7C  std::int32_t
    uint32_t unk80;                           // 80  std::uint32_t
    float unk84;                              // 84
    float unk88;                              // 88
    unsigned char _pad_8C[0x4];
    uint8_t unk90[48];                        // 90  std::uint8_t [0x30]  // src: SHAPE (embedded object: its address taken at 3 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unkC0;                           // C0  std::uint64_t
    uint64_t unkC8;                           // C8  std::uint64_t
    unsigned char _pad_D0[0x18];
    int32_t unkE8;                            // E8  std::int32_t
    uint32_t unkEC;                           // EC  std::uint32_t
    uint32_t unkF0;                           // F0  std::uint32_t
    unsigned char _pad_F4[0x4];
    void* unkF8;                              // F8
    void* unk100;                             // 100
    uint32_t unk108;                          // 108  std::uint32_t
    uint32_t unk10C;                          // 10C  std::uint32_t
    uint32_t unk110;                          // 110  std::uint32_t
    unsigned char _pad_114[0x4];
    uint32_t unk118;                          // 118  std::uint32_t
    uint32_t unk11C;                          // 11C  std::uint32_t
    unsigned char _pad_120[0x4];
    uint8_t unk124;                           // 124  std::uint8_t
    uint8_t unk125;                           // 125  std::uint8_t
    unsigned char _pad_126[0x2];
    uint64_t unk128;                          // 128  std::uint64_t
    unsigned char _pad_130[0x10];
    uint8_t unk140[8];                        // 140  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    Struct_140e4a3c0* unk148;                 // 148
    unsigned char _pad_150[0x8];
    void* unk158;                             // 158
    uint8_t unk160[72];                       // 160  std::uint8_t [0x48]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unk1A8;                          // 1A8  std::uint64_t
    unsigned char _pad_1B0[0xC0];
    uint8_t unk270[72];                       // 270  std::uint8_t [0x48]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unk2B8;                          // 2B8  std::uint64_t
    unsigned char _pad_2C0[0xC0];
    uint8_t unk380[272];                      // 380  std::uint8_t [0x110]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    float unk490;                             // 490
    uint32_t unk494;                          // 494  std::uint32_t
    uint32_t unk498;                          // 498  std::uint32_t
    uint32_t unk49C;                          // 49C  std::uint32_t
    uint32_t unk4A0;                          // 4A0  std::uint32_t
    unsigned char _pad_4A4[0x8];
    uint8_t unk4AC;                           // 4AC  std::uint8_t
    unsigned char _pad_4AD[0x1];
    uint8_t unk4AE[514];                      // 4AE  std::uint8_t [0x202]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unk6B0;                             // 6B0
    unsigned char _pad_6B8[0x8];
    Struct_140e50360* unk6C0;                 // 6C0  (retail code: Struct_140e50360)
    void* unk6C8;                             // 6C8
    float unk6D0;                             // 6D0
    uint32_t unk6D4;                          // 6D4  std::uint32_t
    float unk6D8;                             // 6D8
    int32_t unk6DC;                           // 6DC  std::int32_t
    int32_t unk6E0;                           // 6E0  std::int32_t
    int32_t unk6E4;                           // 6E4  std::int32_t
    int32_t unk6E8;                           // 6E8  std::int32_t
    float unk6EC;                             // 6EC
    uint8_t unk6F0;                           // 6F0  std::uint8_t
    uint8_t unk6F1;                           // 6F1  std::uint8_t
    unsigned char _pad_6F2[0x41E];
    void* unkB10;                             // B10
};

static_assert(sizeof(ScaleformTextLayoutContext) == 0xB18, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk00) == 0x00, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk10) == 0x10, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk18) == 0x18, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk20) == 0x20, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk28) == 0x28, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk30) == 0x30, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk34) == 0x34, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, scaleFactor) == 0x38, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk3C) == 0x3C, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk40) == 0x40, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk48) == 0x48, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk60) == 0x60, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk70) == 0x70, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk78) == 0x78, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk7C) == 0x7C, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk80) == 0x80, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk84) == 0x84, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk88) == 0x88, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk90) == 0x90, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unkC0) == 0xC0, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unkC8) == 0xC8, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unkE8) == 0xE8, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unkEC) == 0xEC, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unkF0) == 0xF0, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unkF8) == 0xF8, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk100) == 0x100, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk108) == 0x108, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk10C) == 0x10C, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk110) == 0x110, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk118) == 0x118, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk11C) == 0x11C, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk124) == 0x124, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk125) == 0x125, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk128) == 0x128, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk140) == 0x140, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk148) == 0x148, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk158) == 0x158, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk160) == 0x160, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk1A8) == 0x1A8, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk270) == 0x270, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk2B8) == 0x2B8, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk380) == 0x380, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk490) == 0x490, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk494) == 0x494, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk498) == 0x498, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk49C) == 0x49C, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk4A0) == 0x4A0, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk4AC) == 0x4AC, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk4AE) == 0x4AE, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk6B0) == 0x6B0, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk6C0) == 0x6C0, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk6C8) == 0x6C8, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk6D0) == 0x6D0, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk6D4) == 0x6D4, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk6D8) == 0x6D8, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk6DC) == 0x6DC, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk6E0) == 0x6E0, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk6E4) == 0x6E4, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk6E8) == 0x6E8, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk6EC) == 0x6EC, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk6F0) == 0x6F0, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unk6F1) == 0x6F1, "ScaleformTextLayoutContext layout");
static_assert(offsetof(ScaleformTextLayoutContext, unkB10) == 0xB10, "ScaleformTextLayoutContext layout");
