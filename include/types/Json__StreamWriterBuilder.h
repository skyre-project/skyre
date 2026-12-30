// Json::StreamWriterBuilder -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: Json__StreamWriter__Factory at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at Json__StreamWriter__Factory=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/Json__StreamWriter__Factory.h"

struct Json__StreamWriterBuilder;

struct Json__StreamWriterBuilder_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* newStreamWriter;  // src: EXE
};
static_assert(sizeof(Json__StreamWriterBuilder_vtbl) == 0x10, "Json__StreamWriterBuilder vtable");

struct Json__StreamWriterBuilder : public Json__StreamWriter__Factory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Json__StreamWriterBuilder();        // slot 000
    virtual void newStreamWriter() override;            // slot 001  retail: sub_140a88210

    // flat union member was: const Json__StreamWriterBuilder_vtbl* vtbl;   // classhdr: vtable access

    uint8_t settings[8];                      // 08  std::uint8_t [0x8]  // src: GUESS (confidence: medium) (embedded value holding the writer options by name)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
};

static_assert(sizeof(Json__StreamWriterBuilder) == 0x30, "Json__StreamWriterBuilder layout");
static_assert(offsetof(Json__StreamWriterBuilder, settings) == 0x08, "Json__StreamWriterBuilder layout");
static_assert(offsetof(Json__StreamWriterBuilder, unk10) == 0x10, "Json__StreamWriterBuilder layout");
static_assert(offsetof(Json__StreamWriterBuilder, unk18) == 0x18, "Json__StreamWriterBuilder layout");
static_assert(offsetof(Json__StreamWriterBuilder, unk20) == 0x20, "Json__StreamWriterBuilder layout");
static_assert(offsetof(Json__StreamWriterBuilder, unk28) == 0x28, "Json__StreamWriterBuilder layout");
