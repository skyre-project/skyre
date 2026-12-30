// Struct_1415bdb80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415bdb80 {
    char unk00;                               // 00
    unsigned char _pad_1[0xF];
    int64_t unk10;                            // 10  std::int64_t
    int64_t unk18;                            // 18  std::int64_t
    char unk20;                               // 20
    unsigned char _pad_21[0xF];
    int64_t unk30;                            // 30  std::int64_t
    int64_t unk38;                            // 38  std::int64_t
    char unk40;                               // 40
    unsigned char _pad_41[0xF];
    int64_t unk50;                            // 50  std::int64_t
    int64_t unk58;                            // 58  std::int64_t
    char unk60;                               // 60
    unsigned char _pad_61[0xF];
    int64_t unk70;                            // 70  std::int64_t
    int64_t unk78;                            // 78  std::int64_t
    void* unk80;                              // 80
    uint32_t unk88;                           // 88  std::uint32_t
    unsigned char _pad_8C[0x4];
    uint8_t unk90[24];                        // 90  std::uint8_t [0x18]
    int64_t unkA8;                            // A8  std::int64_t
    int64_t unkB0;                            // B0  std::int64_t
    int64_t unkB8;                            // B8  std::int64_t
    int64_t unkC0;                            // C0  std::int64_t
    int64_t unkC8;                            // C8  std::int64_t
    int32_t unkD0;                            // D0  std::int32_t
    int16_t unkD4;                            // D4  std::int16_t
    char unkD6;                               // D6
    uint8_t unkD7;                            // D7  std::uint8_t
    unsigned char _pad_D8[0x7];
    uint8_t unkDF;                            // DF  std::uint8_t
    unsigned char _pad_E0[0x7];
    uint8_t unkE7;                            // E7  std::uint8_t
    unsigned char _pad_E8[0x18];
    int64_t unk100;                           // 100  std::int64_t
    int64_t unk108;                           // 108  std::int64_t
    void* entriesBegin;                       // 110  // src: GUESS (confidence: medium) (start of the pointer vector, end is reset to it)
    int64_t unk118;                           // 118  std::int64_t
    int64_t unk120;                           // 120  std::int64_t
    int64_t unk128;                           // 128  std::int64_t
    int64_t unk130;                           // 130  std::int64_t
    int64_t unk138;                           // 138  std::int64_t
};

static_assert(sizeof(Struct_1415bdb80) == 0x140, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk00) == 0x00, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk10) == 0x10, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk18) == 0x18, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk20) == 0x20, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk30) == 0x30, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk38) == 0x38, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk40) == 0x40, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk50) == 0x50, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk58) == 0x58, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk60) == 0x60, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk70) == 0x70, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk78) == 0x78, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk80) == 0x80, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk88) == 0x88, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk90) == 0x90, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unkA8) == 0xA8, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unkB0) == 0xB0, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unkB8) == 0xB8, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unkC0) == 0xC0, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unkC8) == 0xC8, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unkD0) == 0xD0, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unkD4) == 0xD4, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unkD6) == 0xD6, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unkD7) == 0xD7, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unkDF) == 0xDF, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unkE7) == 0xE7, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk100) == 0x100, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk108) == 0x108, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, entriesBegin) == 0x110, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk118) == 0x118, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk120) == 0x120, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk128) == 0x128, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk130) == 0x130, "Struct_1415bdb80 layout");
static_assert(offsetof(Struct_1415bdb80, unk138) == 0x138, "Struct_1415bdb80 layout");
