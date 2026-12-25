// name: CreationClubItem  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1415ca830
// CreationClubItem -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CreationClubItem {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x18];
    uint64_t unk38;                           // 38  std::uint64_t
    unsigned char _pad_40[0x40];
    void* unk80;                              // 80
    unsigned char _pad_88[0x4D];
    uint8_t unkD5;                            // D5  std::uint8_t
    unsigned char _pad_D6[0xF];
    uint8_t unkE5;                            // E5  std::uint8_t
    unsigned char _pad_E6[0x2];
    uint8_t unkE8;                            // E8  std::uint8_t
    unsigned char _pad_E9[0x7];
};

static_assert(sizeof(CreationClubItem) == 0xF0, "CreationClubItem layout");
static_assert(offsetof(CreationClubItem, unk00) == 0x00, "CreationClubItem layout");
static_assert(offsetof(CreationClubItem, unk18) == 0x18, "CreationClubItem layout");
static_assert(offsetof(CreationClubItem, unk38) == 0x38, "CreationClubItem layout");
static_assert(offsetof(CreationClubItem, unk80) == 0x80, "CreationClubItem layout");
static_assert(offsetof(CreationClubItem, unkD5) == 0xD5, "CreationClubItem layout");
static_assert(offsetof(CreationClubItem, unkE5) == 0xE5, "CreationClubItem layout");
static_assert(offsetof(CreationClubItem, unkE8) == 0xE8, "CreationClubItem layout");
