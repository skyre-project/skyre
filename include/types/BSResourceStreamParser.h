// BSResourceStreamParser -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResourceStreamParser.cpp;
// keep it in step with the class file.
// REAL BASES: BSResourceNiBinaryStream at 00, BSStreamParserData at 38 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSResourceNiBinaryStream=0, BSStreamParserData=38
// inherit.py: was __vftable_BSStreamParserData_ -> the vtable pointer of base BSStreamParserData at 38
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSResourceNiBinaryStream.h"
#include "types/BSStreamParserData.h"

struct BSResource__ArchiveStream;
struct BSResourceStreamParser;

struct BSResourceStreamParser_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSResourceStreamParser* self, unsigned int flags);
    /* 001 */ bool (*good)(BSResourceStreamParser* self);
    /* 002 */ void (*seek)(BSResourceStreamParser* self, int32_t numBytes);
    /* 003 */ uint32_t (*tell)(BSResourceStreamParser* self);
    /* 004 */ void (*get_info)(BSResourceStreamParser* self, void* buf);
    /* 005 */ void (*set_endian_swap)(BSResourceStreamParser* self, bool doSwap);
};
static_assert(sizeof(BSResourceStreamParser_vtbl) == 0x30, "BSResourceStreamParser vtable");

struct BSResourceStreamParser : public BSResourceNiBinaryStream, public BSStreamParserData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResourceStreamParser();           // slot 000

    // flat union member was: const BSResourceStreamParser_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSResourceStreamParser* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411722c0
    SKD_METHOD void Destruct();                         // sub_141572270
};

static_assert(sizeof(BSResourceStreamParser) == 0x40, "BSResourceStreamParser layout");
static_assert(offsetof(BSResourceStreamParser, _absoluteCurrentPos) == 0x08, "BSResourceStreamParser layout");
static_assert(offsetof(BSResourceStreamParser, _pad0C) == 0x0C, "BSResourceStreamParser layout");
static_assert(offsetof(BSResourceStreamParser, _readFn) == 0x10, "BSResourceStreamParser layout");
static_assert(offsetof(BSResourceStreamParser, _writeFn) == 0x18, "BSResourceStreamParser layout");
static_assert(offsetof(BSResourceStreamParser, stream) == 0x20, "BSResourceStreamParser layout");
static_assert(offsetof(BSResourceStreamParser, buffer) == 0x28, "BSResourceStreamParser layout");
static_assert(offsetof(BSResourceStreamParser, streamPos) == 0x30, "BSResourceStreamParser layout");
static_assert(offsetof(BSResourceStreamParser, lastError) == 0x34, "BSResourceStreamParser layout");
// inherit.py: base BSStreamParserData at 0x38 (was offsetof(BSResourceStreamParser, __vftable_BSStreamParserData_); `inherit.py verify` checks it)
