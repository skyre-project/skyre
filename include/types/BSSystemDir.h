// BSSystemDir -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsresource/BSSystemDir.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BSSystemDir {
    SKD_METHOD BSSystemDir* Construct_140ec0af0(const char* path); // sub_140ec0af0
    static SKD_METHOD bool MakePartialDirPath(char* path /* src: GUESS (medium) */, long long startOffset /* src: GUESS (medium) */); // sub_140ec0b50
    SKD_METHOD unsigned NextEntry(bool* done /* src: GUESS (medium) (no more files flag) */); // sub_140ec0ce0
    SKD_METHOD int DoOpen(const char* path);            // sub_140ec0db0
    static SKD_METHOD unsigned int MakeDir_c0d80(const char* arg /* src: GUESS (low) */); // sub_140ec0d80

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    uint64_t handle_;                         // 00  std::uint64_t  // src: FO4_PDB (confidence: high) BSSystemDir::Handle_ (old: unk00)
    uint8_t findData_[320];                   // 08  std::uint8_t [0x140]  // src: FO4_PDB (confidence: medium) BSSystemDir::FindData_ (old: unk08)
    uint8_t searchPattern[260];               // 148  std::uint8_t [0x104]  // src: GUESS (confidence: medium) (path plus wildcard, passed to the file search)
    uint32_t lastError;                       // 24C  std::uint32_t  // src: FO4_PDB (confidence: medium) BSSystemDir::eLastError (old: unk24C)
    uint64_t unk250;                          // 250  std::uint64_t
};
static_assert(offsetof(BSSystemDir, handle_) == 0x00, "BSSystemDir layout");
static_assert(offsetof(BSSystemDir, findData_) == 0x08, "BSSystemDir layout");
static_assert(offsetof(BSSystemDir, searchPattern) == 0x148, "BSSystemDir layout");
static_assert(offsetof(BSSystemDir, lastError) == 0x24C, "BSSystemDir layout");
static_assert(offsetof(BSSystemDir, unk250) == 0x250, "BSSystemDir layout");
