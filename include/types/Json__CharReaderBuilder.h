// Json::CharReaderBuilder -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: Json__CharReader__Factory at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at Json__CharReader__Factory=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/Json__CharReader__Factory.h"

struct Json__CharReaderBuilder;

struct Json__CharReaderBuilder_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* newCharReader;  // src: FO4_PDB
};
static_assert(sizeof(Json__CharReaderBuilder_vtbl) == 0x10, "Json__CharReaderBuilder vtable");

struct Json__CharReaderBuilder : public Json__CharReader__Factory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Json__CharReaderBuilder();          // slot 000
    virtual void newCharReader() override;              // slot 001  retail: sub_140a87f50

    // flat union member was: const Json__CharReaderBuilder_vtbl* vtbl;     // classhdr: vtable access

    uint8_t settings[8];                      // 08  std::uint8_t [0x8]  // src: GUESS (confidence: medium) (embedded value whose member names are checked for validity)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
};

static_assert(sizeof(Json__CharReaderBuilder) == 0x30, "Json__CharReaderBuilder layout");
static_assert(offsetof(Json__CharReaderBuilder, settings) == 0x08, "Json__CharReaderBuilder layout");
static_assert(offsetof(Json__CharReaderBuilder, unk10) == 0x10, "Json__CharReaderBuilder layout");
static_assert(offsetof(Json__CharReaderBuilder, unk18) == 0x18, "Json__CharReaderBuilder layout");
static_assert(offsetof(Json__CharReaderBuilder, unk20) == 0x20, "Json__CharReaderBuilder layout");
static_assert(offsetof(Json__CharReaderBuilder, unk28) == 0x28, "Json__CharReaderBuilder layout");
