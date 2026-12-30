// Struct_14043c9d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 23 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 23 functions, 33 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1407f7ce0;
struct Struct_14101e4e0;
struct Struct_1414ea2d0;
struct Struct_141539f10;

struct Struct_14043c9d0 {
    unsigned char _pad_0[0x10];
    int32_t unk10;                            // 10  std::int32_t
    int32_t unk14;                            // 14  std::int32_t
    int32_t unk18;                            // 18  std::int32_t
    int32_t unk1C;                            // 1C  std::int32_t
    void* unk20;                              // 20
    Struct_1414ea2d0* effects;                // 28  // src: GUESS (confidence: medium) (pointer array of image space effects, indexed by effect number)
    unsigned char _pad_30[0x2];
    uint16_t effectSlotEnd;                   // 32  std::uint16_t  // src: GUESS (confidence: medium) (highest used effect slot plus one)
    uint16_t unk34;                           // 34  std::uint16_t
    unsigned char _pad_36[0x2];
    char unk38;                               // 38
    unsigned char _pad_39[0x3];
    int32_t unk3C;                            // 3C  std::int32_t
    int32_t unk40;                            // 40  std::int32_t
    unsigned char _pad_44[0x4];
    void* unk48;                              // 48
    void* unk50;                              // 50
    char unk58;                               // 58
    unsigned char _pad_59[0x7];
    uint32_t unk60;                           // 60  std::uint32_t
    unsigned char _pad_64[0x4];
    uint32_t unk68;                           // 68  std::uint32_t
    unsigned char _pad_6C[0x4];
    uint32_t unk70;                           // 70  std::uint32_t
    uint32_t unk74;                           // 74  std::uint32_t
    uint8_t unk78[48];                        // 78  std::uint8_t [0x30]
    void* unkA8;                              // A8
    void* unkB0;                              // B0
    void* unkB8;                              // B8
    void* consoleBaseData;                    // C0  // src: GUESS (confidence: medium) (copy of the base data made on first console request)
    float unkC8;                              // C8
    float unkCC;                              // CC
    float unkD0;                              // D0
    float unkD4;                              // D4
    float unkD8;                              // D8
    float unkDC;                              // DC
    unsigned char _pad_E0[0x8];
    float unkE8;                              // E8
    float unkEC;                              // EC
    float unkF0;                              // F0
    float unkF4;                              // F4
    float unkF8;                              // F8
    float unkFC;                              // FC
    float unk100;                             // 100
    float unk104;                             // 104
    unsigned char _pad_108[0x10];
    float unk118;                             // 118
    float unk11C;                             // 11C
    float unk120;                             // 120
    float unk124;                             // 124
    unsigned char _pad_128[0x24];
    float unk14C;                             // 14C
    float unk150;                             // 150
    float unk154;                             // 154
    float unk158;                             // 158
    unsigned char _pad_15C[0x2C];
    void* unk188;                             // 188
    unsigned char _pad_190[0x8];
    void* unk198;                             // 198
    unsigned char _pad_1A0[0x20];
    Struct_1407f7ce0* unk1C0;                 // 1C0
    void* unk1C8;                             // 1C8
    unsigned char _pad_1D0[0x18];
    Struct_141539f10* unk1E8;                 // 1E8
    Struct_14101e4e0* unk1F0;                 // 1F0
    void* unk1F8;                             // 1F8
    unsigned char _pad_200[0x10];
    uint8_t unk210;                           // 210  std::uint8_t
    char unk211;                              // 211
    unsigned char _pad_212[0x6];
    int64_t unk218;                           // 218  std::int64_t
};

static_assert(sizeof(Struct_14043c9d0) == 0x220, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk10) == 0x10, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk14) == 0x14, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk18) == 0x18, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk1C) == 0x1C, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk20) == 0x20, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, effects) == 0x28, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, effectSlotEnd) == 0x32, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk34) == 0x34, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk38) == 0x38, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk3C) == 0x3C, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk40) == 0x40, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk48) == 0x48, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk50) == 0x50, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk58) == 0x58, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk60) == 0x60, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk68) == 0x68, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk70) == 0x70, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk74) == 0x74, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk78) == 0x78, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unkA8) == 0xA8, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unkB0) == 0xB0, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unkB8) == 0xB8, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, consoleBaseData) == 0xC0, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unkC8) == 0xC8, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unkCC) == 0xCC, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unkD0) == 0xD0, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unkD4) == 0xD4, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unkD8) == 0xD8, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unkDC) == 0xDC, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unkE8) == 0xE8, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unkEC) == 0xEC, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unkF0) == 0xF0, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unkF4) == 0xF4, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unkF8) == 0xF8, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unkFC) == 0xFC, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk100) == 0x100, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk104) == 0x104, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk118) == 0x118, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk11C) == 0x11C, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk120) == 0x120, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk124) == 0x124, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk14C) == 0x14C, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk150) == 0x150, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk154) == 0x154, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk158) == 0x158, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk188) == 0x188, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk198) == 0x198, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk1C0) == 0x1C0, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk1C8) == 0x1C8, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk1E8) == 0x1E8, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk1F0) == 0x1F0, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk1F8) == 0x1F8, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk210) == 0x210, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk211) == 0x211, "Struct_14043c9d0 layout");
static_assert(offsetof(Struct_14043c9d0, unk218) == 0x218, "Struct_14043c9d0 layout");
