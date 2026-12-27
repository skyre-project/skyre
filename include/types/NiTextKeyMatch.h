// NiTextKeyMatch -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiTextKeyMatch.cpp, src/netimmerse/NiAnimation/NiTextKeyMatch_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct NiTextKeyMatch;

struct NiTextKeyMatch_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiTextKeyMatch* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiTextKeyMatch* self);
    /* 002 */ void* IsKeyMatch;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiTextKeyMatch_vtbl) == 0x18, "NiTextKeyMatch vtable");

struct NiTextKeyMatch : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTextKeyMatch();                   // slot 000
    virtual SKD_METHOD char IsKeyMatch(char** key /* src: GUESS (medium) */); // slot 002  sub_140f5b6b0

    // flat union member was: const NiTextKeyMatch_vtbl* vtbl;              // classhdr: vtable access

    clib::BSFixedString lastKeyMatched;       // 10  BSFixedString  // src: FO4_PDB +0x10 (old: unk10)
    clib::BSFixedString matchKey;             // 18  BSFixedString  // src: FO4_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiTextKeyMatch* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_140f5b560
    SKD_METHOD void** Destruct();                       // sub_140f5b190
};

static_assert(sizeof(NiTextKeyMatch) == 0x20, "NiTextKeyMatch layout");
static_assert(offsetof(NiTextKeyMatch, _refCount) == 0x08, "NiTextKeyMatch layout");
static_assert(offsetof(NiTextKeyMatch, unk0C) == 0x0C, "NiTextKeyMatch layout");
static_assert(offsetof(NiTextKeyMatch, lastKeyMatched) == 0x10, "NiTextKeyMatch layout");
static_assert(offsetof(NiTextKeyMatch, matchKey) == 0x18, "NiTextKeyMatch layout");
