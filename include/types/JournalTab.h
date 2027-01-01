// JournalTab -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/JournalTab.cpp;
// keep it in step with the class file.
// REAL BASES: FxDelegateHandler at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at FxDelegateHandler=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/FxDelegateHandler.h"

struct JournalTab;

struct JournalTab_vtbl {
    /* 000 */ void* (*__vecDelDtor)(JournalTab* self, unsigned int flags);
    /* 001 */ void (*Accept)(JournalTab* self, void* cbReg);
    /* 002 */ void* Unk_02;
    /* 003 */ void* Unk_03;
};
static_assert(sizeof(JournalTab_vtbl) == 0x20, "JournalTab vtable");

struct JournalTab : public FxDelegateHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~JournalTab();                       // slot 000
    virtual void Unk_02();                              // slot 002  signature unknown
    virtual void Unk_03();                              // slot 003  signature unknown

    // flat union member was: const JournalTab_vtbl* vtbl;                  // classhdr: vtable access

    void* view;                               // 10  GPtr<GFxMovieView>

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void Destruct_1409a30c0();               // sub_1409a30c0
    SKD_METHOD JournalTab* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1409a3180
    __declspec(noinline) void Destruct_1409ad2c0();               // sub_1409ad2c0
    SKD_METHOD long long InitTab(void** newValue /* src: GUESS (medium) */, void** notifyArg /* src: GUESS (low) */);       // sub_1409ad7b0
};

static_assert(sizeof(JournalTab) == 0x18, "JournalTab layout");
static_assert(offsetof(JournalTab, _refCount) == 0x08, "JournalTab layout");
static_assert(offsetof(JournalTab, _pad0C) == 0x0C, "JournalTab layout");
static_assert(offsetof(JournalTab, view) == 0x10, "JournalTab layout");
