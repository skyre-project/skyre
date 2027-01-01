// BSAnimGraphVisit::BShkbVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSAnimGraphVisit__BShkbVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct hkbCharacter;
struct BSAnimGraphVisit__BShkbVisitor;

struct BSAnimGraphVisit__BShkbVisitor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Visit;  // src: LE_MAP
};
static_assert(sizeof(BSAnimGraphVisit__BShkbVisitor_vtbl) == 0x10, "BSAnimGraphVisit__BShkbVisitor vtable");

struct BSAnimGraphVisit__BShkbVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSAnimGraphVisit__BShkbVisitor();   // slot 000
    virtual void Visit();                               // slot 001  signature unknown

    // flat union member was: const BSAnimGraphVisit__BShkbVisitor_vtbl* vtbl; // classhdr: vtable access

    hkbCharacter* character;                  // 08  // src: FO4_PDB +0x8 (old: unk08)  // type src: FO4_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSAnimGraphVisit__BShkbVisitor* Destruct_14036d7a0(unsigned int flags /* src: GUESS (medium) */); // sub_14036d7a0
    __declspec(noinline) void Destruct_140bdc810() noexcept;               // sub_140bdc810
};

static_assert(sizeof(BSAnimGraphVisit__BShkbVisitor) == 0x10, "BSAnimGraphVisit__BShkbVisitor layout");
static_assert(offsetof(BSAnimGraphVisit__BShkbVisitor, character) == 0x08, "BSAnimGraphVisit__BShkbVisitor layout");
