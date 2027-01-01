// Journal_StatsTab -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/Journal_StatsTab.cpp;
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

struct Journal_StatsTab;

struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct Journal_StatsTab_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Journal_StatsTab* self, unsigned int flags);
    /* 001 */ void (*Accept)(Journal_StatsTab* self, void* cbReg);
    /* 002 */ void* Unk_02;
    /* 003 */ void* Unk_03;
};
static_assert(sizeof(Journal_StatsTab_vtbl) == 0x20, "Journal_StatsTab vtable");

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Journal_StatsTab : public JournalTab {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Journal_StatsTab();                 // slot 000
    virtual void Accept(FxDelegateHandler__CallbackProcessor* cbReg) override; // slot 001  retail: sub_1409a3930

    // flat union member was: const Journal_StatsTab_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long Accept_1409a3930(FxDelegateHandler__CallbackProcessor* cbReg /* src: GUESS (high) */); // sub_1409a3930
    SKD_METHOD Journal_StatsTab* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_1409ad510
    static SKD_METHOD void SaveGame(BGSSaveGameBuffer* self); // sub_1409a3a80
    static SKD_METHOD void LoadGame(BGSLoadGameBuffer* self /* src: GUESS (low) */); // sub_1409a3b70
};

static_assert(sizeof(Journal_StatsTab) == 0x18, "Journal_StatsTab layout");
static_assert(offsetof(Journal_StatsTab, _refCount) == 0x08, "Journal_StatsTab layout");
static_assert(offsetof(Journal_StatsTab, _pad0C) == 0x0C, "Journal_StatsTab layout");
static_assert(offsetof(Journal_StatsTab, view) == 0x10, "Journal_StatsTab layout");
