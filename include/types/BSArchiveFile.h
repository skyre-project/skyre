// name: BSArchiveFile  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140eb7f30
// BSArchiveFile -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSArchiveFile {
    void* unk00;                              // 00
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    unsigned char _pad_18[0x184];
    uint32_t unk19C;                          // 19C  std::uint32_t
    uint32_t unk1A0;                          // 1A0  std::uint32_t
    unsigned char _pad_1A4[0x14];
    void* unk1B8;                             // 1B8
    unsigned char _pad_1C0[0x10];
    uint64_t unk1D0;                          // 1D0  std::uint64_t
    uint64_t unk1D8;                          // 1D8  std::uint64_t
    unsigned char _pad_1E0[0x28];
    uint8_t unk208;                           // 208  std::uint8_t
    unsigned char _pad_209[0x7];
    void* unk210;                             // 210
    void* unk218;                             // 218
};

static_assert(sizeof(BSArchiveFile) == 0x220, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, unk00) == 0x00, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, unk08) == 0x08, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, unk10) == 0x10, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, unk19C) == 0x19C, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, unk1A0) == 0x1A0, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, unk1B8) == 0x1B8, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, unk1D0) == 0x1D0, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, unk1D8) == 0x1D8, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, unk208) == 0x208, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, unk210) == 0x210, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, unk218) == 0x218, "BSArchiveFile layout");
