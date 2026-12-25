// Json::OurCharReader -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: Json__CharReader at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at Json__CharReader=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/Json__CharReader.h"

struct Json__OurCharReader;

struct Json__OurCharReader_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* parse;  // src: FO4_PDB
};
static_assert(sizeof(Json__OurCharReader_vtbl) == 0x10, "Json__OurCharReader vtable");

struct Json__OurCharReader : public Json__CharReader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Json__OurCharReader();              // slot 000
    virtual void parse() override;                      // slot 001  retail: sub_140a88780

    // flat union member was: const Json__OurCharReader_vtbl* vtbl;         // classhdr: vtable access

    uint8_t collectComments_;                 // 08  std::uint8_t  // src: FO4_PDB +0x8 (old: unk08)
    unsigned char _pad_9[0x7];
    uint8_t reader_[208];                     // 10  std::uint8_t [0xD0]  // src: FO4_PDB +0x10 (old: unk10)
};

static_assert(sizeof(Json__OurCharReader) == 0xE0, "Json__OurCharReader layout");
static_assert(offsetof(Json__OurCharReader, collectComments_) == 0x08, "Json__OurCharReader layout");
static_assert(offsetof(Json__OurCharReader, reader_) == 0x10, "Json__OurCharReader layout");
