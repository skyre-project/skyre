// TitleSequenceMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/TitleSequenceMenu.cpp;
// keep it in step with the class file.
// REAL BASES: IMenu at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMenu=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMenu.h"

struct TitleSequenceMenu;

struct UIMessage;  // classhdr: method type
struct TitleSequenceMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TitleSequenceMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(TitleSequenceMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(TitleSequenceMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(TitleSequenceMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(TitleSequenceMenu* self);
    /* 007 */ void (*PreDisplay)(TitleSequenceMenu* self);
    /* 008 */ void (*RefreshPlatform)(TitleSequenceMenu* self);
};
static_assert(sizeof(TitleSequenceMenu_vtbl) == 0x48, "TitleSequenceMenu vtable");

struct TitleSequenceMenu : public IMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TitleSequenceMenu();                // slot 000
    virtual SKD_METHOD long long ProcessMessage(UIMessage* msg /* src: GUESS (medium) */) override; // slot 004  sub_140984f90

    // flat union member was: const TitleSequenceMenu_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) TitleSequenceMenu* Construct();           // sub_140984f00
    SKD_METHOD TitleSequenceMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140985200
    static SKD_METHOD TitleSequenceMenu* Create();      // sub_140985270
};

static_assert(sizeof(TitleSequenceMenu) == 0x30, "TitleSequenceMenu layout");
static_assert(offsetof(TitleSequenceMenu, _refCount) == 0x08, "TitleSequenceMenu layout");
static_assert(offsetof(TitleSequenceMenu, _pad0C) == 0x0C, "TitleSequenceMenu layout");
static_assert(offsetof(TitleSequenceMenu, uiMovie) == 0x10, "TitleSequenceMenu layout");
static_assert(offsetof(TitleSequenceMenu, depthPriority) == 0x18, "TitleSequenceMenu layout");
static_assert(offsetof(TitleSequenceMenu, pad19) == 0x19, "TitleSequenceMenu layout");
static_assert(offsetof(TitleSequenceMenu, unk1A) == 0x1A, "TitleSequenceMenu layout");
static_assert(offsetof(TitleSequenceMenu, menuFlags) == 0x1C, "TitleSequenceMenu layout");
static_assert(offsetof(TitleSequenceMenu, inputContext) == 0x20, "TitleSequenceMenu layout");
static_assert(offsetof(TitleSequenceMenu, pad24) == 0x24, "TitleSequenceMenu layout");
static_assert(offsetof(TitleSequenceMenu, fxDelegate) == 0x28, "TitleSequenceMenu layout");
