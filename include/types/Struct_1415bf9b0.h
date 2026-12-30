// Struct_1415bf9b0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1415bf9b0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsplatform/Struct_1415bf9b0.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct Struct_1415bf9b0 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x8];
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    unsigned char _pad_28[0x8];
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
    unsigned char _pad_48[0x8];
    uint64_t unk50;                           // 50  std::uint64_t
    uint64_t unk58;                           // 58  std::uint64_t
    uint64_t contentName;                     // 60  std::uint64_t  // src: GUESS (confidence: medium) (string set to the name the record is created for)
    unsigned char _pad_68[0x8];
    uint8_t contentVersion[24];               // 70  std::uint8_t [0x18]  // src: GUESS (confidence: medium) (embedded content version, constructed at this address)
    int32_t unk88;                            // 88  std::int32_t
    int8_t unk8C;                             // 8C  std::int8_t
    unsigned char _pad_8D[0x3];
    int64_t unk90;                            // 90  std::int64_t
    unsigned char _pad_98[0x8];
    int64_t unkA0;                            // A0  std::int64_t
    int64_t unkA8;                            // A8  std::int64_t
    clib::BSTArray<void> arrayB0;             // B0  BSTArray<void>
    int64_t unkC8;                            // C8  std::int64_t
    int64_t unkD0;                            // D0  std::int64_t
    void* unkD8;                              // D8  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    clib::BSTArray<void> arrayE0;             // E0  BSTArray<void>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Construct();                        // sub_1415bf9b0
};

static_assert(sizeof(Struct_1415bf9b0) == 0xF8, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, unk00) == 0x00, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, unk10) == 0x10, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, unk18) == 0x18, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, unk20) == 0x20, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, unk30) == 0x30, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, unk38) == 0x38, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, unk40) == 0x40, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, unk50) == 0x50, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, unk58) == 0x58, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, contentName) == 0x60, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, contentVersion) == 0x70, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, unk88) == 0x88, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, unk8C) == 0x8C, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, unk90) == 0x90, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, unkA0) == 0xA0, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, unkA8) == 0xA8, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, arrayB0) == 0xB0, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, unkC8) == 0xC8, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, unkD0) == 0xD0, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, unkD8) == 0xD8, "Struct_1415bf9b0 layout");
static_assert(offsetof(Struct_1415bf9b0, arrayE0) == 0xE0, "Struct_1415bf9b0 layout");
