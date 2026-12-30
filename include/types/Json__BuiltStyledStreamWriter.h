// Json::BuiltStyledStreamWriter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: Json__StreamWriter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at Json__StreamWriter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/Json__StreamWriter.h"

struct Json__BuiltStyledStreamWriter;

struct Json__BuiltStyledStreamWriter_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* write;  // src: FO4_PDB
};
static_assert(sizeof(Json__BuiltStyledStreamWriter_vtbl) == 0x10, "Json__BuiltStyledStreamWriter vtable");

struct Json__BuiltStyledStreamWriter : public Json__StreamWriter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Json__BuiltStyledStreamWriter();    // slot 000
    virtual void write() override;                      // slot 001  retail: sub_140a91490

    // flat union member was: const Json__BuiltStyledStreamWriter_vtbl* vtbl; // classhdr: vtable access

    uint8_t stateFlags;                       // D8  std::uint8_t  // src: GUESS (confidence: medium) (bit 0 collects child values, bit 1 already indented)
    unsigned char _pad_D9[0x7];

    // ---- class methods ----
    SKD_METHOD void unindent();                         // sub_140a8f7a0
    SKD_METHOD void writeValue(void* a2__p);            // sub_140a92680
};

static_assert(sizeof(Json__BuiltStyledStreamWriter) == 0xE0, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, sout) == 0x08, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, childValues) == 0x10, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, childValuesEnd) == 0x18, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, childValuesCapacityEnd) == 0x20, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, indentString) == 0x28, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, unk38) == 0x38, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, unk40) == 0x40, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, lineWidthLimit) == 0x48, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, indentUnit) == 0x50, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, indentationSize) == 0x60, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, unk68) == 0x68, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, commentStyle) == 0x70, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, unk78) == 0x78, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, unk88) == 0x88, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, unk90) == 0x90, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, unk98) == 0x98, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, unkA8) == 0xA8, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, unkB0) == 0xB0, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, unkB8) == 0xB8, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, unkC8) == 0xC8, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, unkD0) == 0xD0, "Json__BuiltStyledStreamWriter layout");
static_assert(offsetof(Json__BuiltStyledStreamWriter, stateFlags) == 0xD8, "Json__BuiltStyledStreamWriter layout");
