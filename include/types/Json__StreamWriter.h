// Json::StreamWriter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Json__StreamWriter;

struct Json__StreamWriter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* write;  // src: FO4_PDB
};
static_assert(sizeof(Json__StreamWriter_vtbl) == 0x10, "Json__StreamWriter vtable");

struct Json__StreamWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Json__StreamWriter();               // slot 000
    virtual void write();                               // slot 001  signature unknown

    // flat union member was: const Json__StreamWriter_vtbl* vtbl;          // classhdr: vtable access

    void* unk08;                              // 08
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    void* unk28;                              // 28
    unsigned char _pad_30[0x8];
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
    int32_t unk48;                            // 48  std::int32_t
    unsigned char _pad_4C[0x4];
    void* unk50;                              // 50
    unsigned char _pad_58[0x8];
    uint64_t unk60;                           // 60  std::uint64_t
    uint64_t unk68;                           // 68  std::uint64_t
    int32_t unk70;                            // 70  std::int32_t
    unsigned char _pad_74[0x4];
    void* unk78;                              // 78
    unsigned char _pad_80[0x8];
    uint64_t unk88;                           // 88  std::uint64_t
    uint64_t unk90;                           // 90  std::uint64_t
    void* unk98;                              // 98
    unsigned char _pad_A0[0x8];
    uint64_t unkA8;                           // A8  std::uint64_t
    uint64_t unkB0;                           // B0  std::uint64_t
    void* unkB8;                              // B8
    unsigned char _pad_C0[0x8];
    uint64_t unkC8;                           // C8  std::uint64_t
    uint64_t unkD0;                           // D0  std::uint64_t
};

static_assert(sizeof(Json__StreamWriter) == 0xD8, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk08) == 0x08, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk10) == 0x10, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk18) == 0x18, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk20) == 0x20, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk28) == 0x28, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk38) == 0x38, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk40) == 0x40, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk48) == 0x48, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk50) == 0x50, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk60) == 0x60, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk68) == 0x68, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk70) == 0x70, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk78) == 0x78, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk88) == 0x88, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk90) == 0x90, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unk98) == 0x98, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unkA8) == 0xA8, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unkB0) == 0xB0, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unkB8) == 0xB8, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unkC8) == 0xC8, "Json__StreamWriter layout");
static_assert(offsetof(Json__StreamWriter, unkD0) == 0xD0, "Json__StreamWriter layout");
