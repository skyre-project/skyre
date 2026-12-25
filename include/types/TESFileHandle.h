// name: TESFileHandle  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1401ca490
// TESFileHandle -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESFile/TESFileHandle.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSFile;

struct TESFile;  // classhdr: method type
struct TESFileHandle {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint32_t flags;                           // 00  std::uint32_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_4[0x14];
    void* stream;                             // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    uint32_t status;                          // 20  std::uint32_t  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    uint32_t unk24;                           // 24  std::uint32_t
    char unk28;                               // 28
    char unk29;                               // 29
    unsigned char _pad_2A[0xE];
    BSFile* buffer;                           // 38  (run time: BSFile)  // src: GUESS (confidence: medium) +0x38 (old: unk38)
    unsigned char _pad_40[0x11C];
    uint32_t unk15C;                          // 15C  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_160[0x108];
    uint32_t unk268;                          // 268  std::uint32_t
    unsigned char _pad_26C[0x18];
    uint32_t unk284;                          // 284  std::uint32_t
    unsigned char _pad_288[0x4];
    uint32_t unk28C;                          // 28C  std::uint32_t
    unsigned char _pad_290[0xC];
    uint32_t unk29C;                          // 29C  std::uint32_t
    uint32_t recordCount;                     // 2A0  std::uint32_t  // src: GUESS (confidence: medium) +0x2A0 (old: unk2A0)
    uint32_t unk2A4;                          // 2A4  std::uint32_t
    unsigned char _pad_2A8[0x40];
    char unk2E8;                              // 2E8
    char unk2E9;                              // 2E9
    unsigned char _pad_2EA[0x6];
    int64_t unk2F0;                           // 2F0  std::int64_t
    unsigned char _pad_2F8[0x8];
    int64_t unk300;                           // 300  std::int64_t
    uint32_t unk308;                          // 308  std::uint32_t
    uint32_t unk30C;                          // 30C  std::uint32_t
    unsigned char _pad_310[0x11C];
    float unk42C;                             // 42C
    uint32_t unk430;                          // 430  std::uint32_t
    uint32_t unk434;                          // 434  std::uint32_t
    uint32_t unk438;                          // 438  std::uint32_t
    unsigned char _pad_43C[0x4];
    void* unk440;                             // 440  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    void* unk448;                             // 448
    void* unk450;                             // 450  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    void* unk458;                             // 458
    uint32_t unk460;                          // 460  std::uint32_t
    unsigned char _pad_464[0x14];
    char unk478;                              // 478
    unsigned char _pad_479[0x47];
    void* unk4C0;                             // 4C0

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned LoadHeader(TESFile* parentFile /* src: GUESS (high) */); // sub_1401caf90
};

static_assert(sizeof(TESFileHandle) == 0x4C8, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, flags) == 0x00, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, stream) == 0x18, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, status) == 0x20, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk24) == 0x24, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk28) == 0x28, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk29) == 0x29, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, buffer) == 0x38, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk15C) == 0x15C, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk268) == 0x268, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk284) == 0x284, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk28C) == 0x28C, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk29C) == 0x29C, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, recordCount) == 0x2A0, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk2A4) == 0x2A4, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk2E8) == 0x2E8, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk2E9) == 0x2E9, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk2F0) == 0x2F0, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk300) == 0x300, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk308) == 0x308, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk30C) == 0x30C, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk42C) == 0x42C, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk430) == 0x430, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk434) == 0x434, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk438) == 0x438, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk440) == 0x440, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk448) == 0x448, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk450) == 0x450, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk458) == 0x458, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk460) == 0x460, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk478) == 0x478, "TESFileHandle layout");
static_assert(offsetof(TESFileHandle, unk4C0) == 0x4C0, "TESFileHandle layout");
