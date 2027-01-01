// Journal_QuestsTab -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/Journal_QuestsTab.cpp;
// keep it in step with the class file.
// REAL BASES: JournalTab at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at JournalTab=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/JournalTab.h"

struct Journal_QuestsTab;

struct Journal_QuestsTab_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Journal_QuestsTab* self, unsigned int flags);
    /* 001 */ void (*Accept)(Journal_QuestsTab* self, void* cbReg);
    /* 002 */ void* Unk_02;
    /* 003 */ void* Unk_03;
};
static_assert(sizeof(Journal_QuestsTab_vtbl) == 0x20, "Journal_QuestsTab vtable");

struct Journal_QuestsTab : public JournalTab {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Journal_QuestsTab();                // slot 000
    virtual void Accept(FxDelegateHandler__CallbackProcessor* cbReg) override; // slot 001  retail: sub_1409a1540

    // flat union member was: const Journal_QuestsTab_vtbl* vtbl;           // classhdr: vtable access

    clib::GFxValue titleList;                 // 18  GFxValue
    bool ownsPlayerMarker;                    // 30  // src: GUESS (confidence: medium) (result of creating the player marker; the destructor then removes the marker)
    uint8_t unk31;                            // 31  std::uint8_t
    uint16_t unk32;                           // 32  std::uint16_t
    uint32_t unk34;                           // 34  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) Journal_QuestsTab* Construct();           // sub_1409a1450
    __declspec(noinline) void Destruct();                         // sub_1409a14b0
    SKD_METHOD Journal_QuestsTab* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1409a3210
    SKD_METHOD void Accept_1409a1540(void* a2__p);      // sub_1409a1540
    SKD_METHOD void ShowTargetOnMap();                  // sub_1409a2d60
};

static_assert(sizeof(Journal_QuestsTab) == 0x38, "Journal_QuestsTab layout");
static_assert(offsetof(Journal_QuestsTab, _refCount) == 0x08, "Journal_QuestsTab layout");
static_assert(offsetof(Journal_QuestsTab, _pad0C) == 0x0C, "Journal_QuestsTab layout");
static_assert(offsetof(Journal_QuestsTab, view) == 0x10, "Journal_QuestsTab layout");
static_assert(offsetof(Journal_QuestsTab, titleList) == 0x18, "Journal_QuestsTab layout");
static_assert(offsetof(Journal_QuestsTab, ownsPlayerMarker) == 0x30, "Journal_QuestsTab layout");
static_assert(offsetof(Journal_QuestsTab, unk31) == 0x31, "Journal_QuestsTab layout");
static_assert(offsetof(Journal_QuestsTab, unk32) == 0x32, "Journal_QuestsTab layout");
static_assert(offsetof(Journal_QuestsTab, unk34) == 0x34, "Journal_QuestsTab layout");
