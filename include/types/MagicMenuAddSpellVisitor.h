// MagicMenuAddSpellVisitor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/generic/_A0x705fd51e/MagicMenuAddSpellVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct MagicItemList;
struct MagicMenuAddSpellVisitor;

struct SpellItem;  // classhdr: method type
struct MagicMenuAddSpellVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MagicMenuAddSpellVisitor* self, unsigned int flags);
    /* 001 */ void* Visit;
};
static_assert(sizeof(MagicMenuAddSpellVisitor_vtbl) == 0x10, "MagicMenuAddSpellVisitor vtable");

struct MagicMenuAddSpellVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MagicMenuAddSpellVisitor();         // slot 000
    virtual SKD_METHOD int Visit(SpellItem* ctx /* src: GUESS (low) */); // slot 001  sub_140956360

    // flat union member was: const MagicMenuAddSpellVisitor_vtbl* vtbl;    // classhdr: vtable access

    MagicItemList* itemList;                  // 08
    void* unk10;                              // 10
};

static_assert(sizeof(MagicMenuAddSpellVisitor) == 0x18, "MagicMenuAddSpellVisitor layout");
static_assert(offsetof(MagicMenuAddSpellVisitor, itemList) == 0x08, "MagicMenuAddSpellVisitor layout");
static_assert(offsetof(MagicMenuAddSpellVisitor, unk10) == 0x10, "MagicMenuAddSpellVisitor layout");
