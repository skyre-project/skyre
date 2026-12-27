// CraftingMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/CraftingMenu.cpp;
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

struct IMenu;
struct CraftingMenu;

struct UIMessage;  // classhdr: method type
struct CraftingMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CraftingMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(CraftingMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(CraftingMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(CraftingMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(CraftingMenu* self);
    /* 007 */ void (*PreDisplay)(CraftingMenu* self);
    /* 008 */ void (*RefreshPlatform)(CraftingMenu* self);
};
static_assert(sizeof(CraftingMenu_vtbl) == 0x48, "CraftingMenu vtable");

struct CraftingMenu : public IMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CraftingMenu();                     // slot 000
    virtual SKD_METHOD __int64 ProcessMessage(UIMessage* msg /* src: GUESS (medium) */) override; // slot 004  sub_1409161c0
    virtual SKD_METHOD void AdvanceMovie(float interval /* src: GUESS (high) */, unsigned int currentTime /* src: GUESS (high) */) override; // slot 005  sub_1409167d0
    virtual SKD_METHOD void PostDisplay() override;     // slot 006  sub_140916820

    // flat union member was: const CraftingMenu_vtbl* vtbl;                // classhdr: vtable access

    IMenu* subMenu;                           // 30  CraftingSubMenus::CraftingSubMenu*  (retail code: IMenu)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CraftingMenu* Construct();               // sub_140916040
    SKD_METHOD void Destruct();                         // sub_140916140
    SKD_METHOD CraftingMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14091d350
    static SKD_METHOD void QuitMenu();                  // sub_14091f930
    static __declspec(noinline) void* Create() throw(...);                   // sub_140921c80
};

static_assert(sizeof(CraftingMenu) == 0x38, "CraftingMenu layout");
static_assert(offsetof(CraftingMenu, _refCount) == 0x08, "CraftingMenu layout");
static_assert(offsetof(CraftingMenu, _pad0C) == 0x0C, "CraftingMenu layout");
static_assert(offsetof(CraftingMenu, uiMovie) == 0x10, "CraftingMenu layout");
static_assert(offsetof(CraftingMenu, depthPriority) == 0x18, "CraftingMenu layout");
static_assert(offsetof(CraftingMenu, pad19) == 0x19, "CraftingMenu layout");
static_assert(offsetof(CraftingMenu, unk1A) == 0x1A, "CraftingMenu layout");
static_assert(offsetof(CraftingMenu, menuFlags) == 0x1C, "CraftingMenu layout");
static_assert(offsetof(CraftingMenu, inputContext) == 0x20, "CraftingMenu layout");
static_assert(offsetof(CraftingMenu, pad24) == 0x24, "CraftingMenu layout");
static_assert(offsetof(CraftingMenu, fxDelegate) == 0x28, "CraftingMenu layout");
static_assert(offsetof(CraftingMenu, subMenu) == 0x30, "CraftingMenu layout");
