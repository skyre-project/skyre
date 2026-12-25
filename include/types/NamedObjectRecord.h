// name: NamedObjectRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1415be2f0
// NamedObjectRecord -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 17 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/MemoryManager/NamedObjectRecord.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct NamedObjectRecord {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    void* unk40;                              // 40
    unsigned char _pad_48[0x8];
    uint64_t unk50;                           // 50  std::uint64_t
    uint64_t unk58;                           // 58  std::uint64_t
    void* name;                               // 60  // src: GUESS (confidence: high) (string used as the lookup key of the named object, with a default when empty)
    unsigned char _pad_68[0x8];
    int32_t handle;                           // 70  std::int32_t  // src: GUESS (confidence: medium) +0x70 (old: unk70)
    unsigned char _pad_74[0x4];
    void* unk78;                              // 78
    unsigned char _pad_80[0x8];
    char unk88;                               // 88
    char unk89;                               // 89
    char unk8A;                               // 8A
    char unk8B;                               // 8B
    char unk8C;                               // 8C
    unsigned char _pad_8D[0x3];
    int64_t unk90;                            // 90  std::int64_t
    int64_t unk98;                            // 98  std::int64_t
    int64_t unkA0;                            // A0  std::int64_t
    int64_t unkA8;                            // A8  std::int64_t
    void* unkB0;                              // B0
    uint32_t unkB8;                           // B8  std::uint32_t
    unsigned char _pad_BC[0x4];
    uint32_t unkC0;                           // C0  std::uint32_t
    unsigned char _pad_C4[0x4];
    void* unkC8;                              // C8
    void* unkD0;                              // D0
    int64_t unkD8;                            // D8  std::int64_t
    void* unkE0;                              // E0
    uint32_t unkE8;                           // E8  std::uint32_t
    unsigned char _pad_EC[0x4];
    uint32_t unkF0;                           // F0  std::uint32_t
    unsigned char _pad_F4[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NamedObjectRecord* operator=(NamedObjectRecord* rhs /* src: GUESS (medium) */);     // sub_1415beec0
};

static_assert(sizeof(NamedObjectRecord) == 0xF8, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unk00) == 0x00, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unk10) == 0x10, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unk18) == 0x18, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unk20) == 0x20, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unk30) == 0x30, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unk38) == 0x38, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unk40) == 0x40, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unk50) == 0x50, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unk58) == 0x58, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, name) == 0x60, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, handle) == 0x70, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unk78) == 0x78, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unk88) == 0x88, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unk89) == 0x89, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unk8A) == 0x8A, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unk8B) == 0x8B, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unk8C) == 0x8C, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unk90) == 0x90, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unk98) == 0x98, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unkA0) == 0xA0, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unkA8) == 0xA8, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unkB0) == 0xB0, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unkB8) == 0xB8, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unkC0) == 0xC0, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unkC8) == 0xC8, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unkD0) == 0xD0, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unkD8) == 0xD8, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unkE0) == 0xE0, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unkE8) == 0xE8, "NamedObjectRecord layout");
static_assert(offsetof(NamedObjectRecord, unkF0) == 0xF0, "NamedObjectRecord layout");
