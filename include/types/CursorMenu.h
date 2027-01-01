// CursorMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/CursorMenu.cpp;
// keep it in step with the class file.
// REAL BASES: IMenu at 00, MenuEventHandler at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMenu=0, MenuEventHandler=30
// inherit.py: was _refCount_38 -> BSIntrusiveRefCounted::_refCount
// inherit.py: was __vftable_MenuEventHandler_ -> the vtable pointer of base MenuEventHandler at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMenu.h"
#include "types/MenuEventHandler.h"

struct CursorMenu;

struct UIMessage;  // classhdr: method type
struct ButtonEvent;  // classhdr: method type
struct Struct_14092a1d0;  // classhdr: method type
struct CursorMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CursorMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(CursorMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(CursorMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(CursorMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(CursorMenu* self);
    /* 007 */ void (*PreDisplay)(CursorMenu* self);
    /* 008 */ void (*RefreshPlatform)(CursorMenu* self);
};
static_assert(sizeof(CursorMenu_vtbl) == 0x48, "CursorMenu vtable");

struct CursorMenu : public IMenu, public MenuEventHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CursorMenu();                       // slot 000
    virtual SKD_METHOD __int64 ProcessMessage(UIMessage* message /* src: GUESS (medium) */) override; // slot 004  sub_14092a070

    // flat union member was: const CursorMenu_vtbl* vtbl;                  // classhdr: vtable access

    using IMenu::_refCount;                  // inherit.py: the flat header's `_refCount` (other bases have the name too)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CursorMenu* Construct();                 // sub_140929f80
    SKD_METHOD bool CanProcess(ButtonEvent* event /* src: GUESS (high) */);           // sub_14092a1a0
    SKD_METHOD char ProcessMouseMove(Struct_14092a1d0* delta /* src: GUESS (medium) */); // sub_14092a1d0
    SKD_METHOD char ProcessThumbstick(ButtonEvent* event);       // sub_14092a1f0
    __declspec(noinline) CursorMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14092a280
    SKD_METHOD bool RefreshInputContext();              // sub_14092a220
    static SKD_METHOD CursorMenu* Create();             // sub_14092a300
    static SKD_METHOD void InitCursorBounds();          // sub_14117a740
};

static_assert(sizeof(CursorMenu) == 0x40, "CursorMenu layout");
static_assert(offsetof(CursorMenu, _refCount) == 0x08, "CursorMenu layout");
static_assert(offsetof(CursorMenu, _pad0C) == 0x0C, "CursorMenu layout");
static_assert(offsetof(CursorMenu, uiMovie) == 0x10, "CursorMenu layout");
static_assert(offsetof(CursorMenu, depthPriority) == 0x18, "CursorMenu layout");
static_assert(offsetof(CursorMenu, pad19) == 0x19, "CursorMenu layout");
static_assert(offsetof(CursorMenu, unk1A) == 0x1A, "CursorMenu layout");
static_assert(offsetof(CursorMenu, menuFlags) == 0x1C, "CursorMenu layout");
static_assert(offsetof(CursorMenu, inputContext) == 0x20, "CursorMenu layout");
static_assert(offsetof(CursorMenu, pad24) == 0x24, "CursorMenu layout");
static_assert(offsetof(CursorMenu, fxDelegate) == 0x28, "CursorMenu layout");
// inherit.py: base MenuEventHandler at 0x30 (was offsetof(CursorMenu, __vftable_MenuEventHandler_); `inherit.py verify` checks it)
static_assert(offsetof(CursorMenu, BSIntrusiveRefCounted::_refCount) == 0x38, "CursorMenu layout");
static_assert(offsetof(CursorMenu, registered) == 0x3C, "CursorMenu layout");
static_assert(offsetof(CursorMenu, unk0D) == 0x3D, "CursorMenu layout");
static_assert(offsetof(CursorMenu, pad0E) == 0x3E, "CursorMenu layout");
