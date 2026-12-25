// BSFaceGenModelMap::Entry -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/facegen/BSFaceGenModelMap__Entry.cpp;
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

struct BSFaceGenModel;
struct BSFaceGenModelMap__Entry;

struct BSFaceGenModelMap__Entry_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSFaceGenModelMap__Entry* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSFaceGenModelMap__Entry* self);
};
static_assert(sizeof(BSFaceGenModelMap__Entry_vtbl) == 0x10, "BSFaceGenModelMap__Entry vtable");

struct BSFaceGenModelMap__Entry : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSFaceGenModelMap__Entry();         // slot 000

    // flat union member was: const BSFaceGenModelMap__Entry_vtbl* vtbl;    // classhdr: vtable access

    BSFaceGenModel* model;                    // 10  NiPointer<BSFaceGenModel>
    uint64_t time;                            // 18  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSFaceGenModelMap__Entry* Destruct_140436b90(char flags /* src: GUESS (high) */); // sub_140436b90
};

static_assert(sizeof(BSFaceGenModelMap__Entry) == 0x20, "BSFaceGenModelMap__Entry layout");
static_assert(offsetof(BSFaceGenModelMap__Entry, _refCount) == 0x08, "BSFaceGenModelMap__Entry layout");
static_assert(offsetof(BSFaceGenModelMap__Entry, unk0C) == 0x0C, "BSFaceGenModelMap__Entry layout");
static_assert(offsetof(BSFaceGenModelMap__Entry, model) == 0x10, "BSFaceGenModelMap__Entry layout");
static_assert(offsetof(BSFaceGenModelMap__Entry, time) == 0x18, "BSFaceGenModelMap__Entry layout");
