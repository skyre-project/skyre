// SafeZoneMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/SafeZoneMenu.cpp;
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

struct SafeZoneMenu;

struct SafeZoneMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SafeZoneMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(SafeZoneMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(SafeZoneMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(SafeZoneMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(SafeZoneMenu* self);
    /* 007 */ void (*PreDisplay)(SafeZoneMenu* self);
    /* 008 */ void (*RefreshPlatform)(SafeZoneMenu* self);
};
static_assert(sizeof(SafeZoneMenu_vtbl) == 0x48, "SafeZoneMenu vtable");

struct SafeZoneMenu : public IMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SafeZoneMenu();                     // slot 000

    // flat union member was: const SafeZoneMenu_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SafeZoneMenu* Construct();               // sub_140974a80
    SKD_METHOD SafeZoneMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140974af0
    static SKD_METHOD SafeZoneMenu* Create();           // sub_140974b60
};

static_assert(sizeof(SafeZoneMenu) == 0x30, "SafeZoneMenu layout");
static_assert(offsetof(SafeZoneMenu, _refCount) == 0x08, "SafeZoneMenu layout");
static_assert(offsetof(SafeZoneMenu, _pad0C) == 0x0C, "SafeZoneMenu layout");
static_assert(offsetof(SafeZoneMenu, uiMovie) == 0x10, "SafeZoneMenu layout");
static_assert(offsetof(SafeZoneMenu, depthPriority) == 0x18, "SafeZoneMenu layout");
static_assert(offsetof(SafeZoneMenu, pad19) == 0x19, "SafeZoneMenu layout");
static_assert(offsetof(SafeZoneMenu, unk1A) == 0x1A, "SafeZoneMenu layout");
static_assert(offsetof(SafeZoneMenu, menuFlags) == 0x1C, "SafeZoneMenu layout");
static_assert(offsetof(SafeZoneMenu, inputContext) == 0x20, "SafeZoneMenu layout");
static_assert(offsetof(SafeZoneMenu, pad24) == 0x24, "SafeZoneMenu layout");
static_assert(offsetof(SafeZoneMenu, fxDelegate) == 0x28, "SafeZoneMenu layout");
