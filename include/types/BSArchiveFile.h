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
    uint32_t headerFlags;                     // 19C  std::uint32_t  // src: GUESS (confidence: high) (flag bits tested for name checks and for compressed files)
    uint32_t directoryCount;                  // 1A0  std::uint32_t  // src: GUESS (confidence: high) (bounds the binary search over the directory entries)
    unsigned char _pad_1A4[0x14];
    void* directoryEntries;                   // 1B8  // src: GUESS (confidence: high) (table of 0x18-byte folder records searched by name hash)
    unsigned char _pad_1C0[0x10];
    uint64_t lastDirectoryIndex;              // 1D0  std::uint64_t  // src: GUESS (confidence: high) (caches the index of the last directory found and is tried first)
    uint64_t lastFileIndex;                   // 1D8  std::uint64_t  // src: GUESS (confidence: high) (caches the last file index found; reset to -1 on a folder miss)
    unsigned char _pad_1E0[0x28];
    uint8_t archiveFlags;                     // 208  std::uint8_t  // src: GUESS (confidence: medium) (bit 0 marks the archive invalid; bit 3 is matched against file records)
    unsigned char _pad_209[0x7];
    void* unk210;                             // 210
    void* unk218;                             // 218
};

static_assert(sizeof(BSArchiveFile) == 0x220, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, unk00) == 0x00, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, unk08) == 0x08, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, unk10) == 0x10, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, headerFlags) == 0x19C, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, directoryCount) == 0x1A0, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, directoryEntries) == 0x1B8, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, lastDirectoryIndex) == 0x1D0, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, lastFileIndex) == 0x1D8, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, archiveFlags) == 0x208, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, unk210) == 0x210, "BSArchiveFile layout");
static_assert(offsetof(BSArchiveFile, unk218) == 0x218, "BSArchiveFile layout");
