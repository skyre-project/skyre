// LevelUpMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/LevelUpMenu.cpp, src/game/interface/menus/LevelUpMenu_p2.cpp;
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

struct LevelUpMenu;

struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct LevelUpMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LevelUpMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(LevelUpMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(LevelUpMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(LevelUpMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(LevelUpMenu* self);
    /* 007 */ void (*PreDisplay)(LevelUpMenu* self);
    /* 008 */ void (*RefreshPlatform)(LevelUpMenu* self);
};
static_assert(sizeof(LevelUpMenu_vtbl) == 0x48, "LevelUpMenu vtable");

struct IMenu;  // classhdr: method type
struct LevelUpMenu : public IMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LevelUpMenu();                      // slot 000
    virtual SKD_METHOD void Accept(FxDelegateHandler__CallbackProcessor* a_cbReg__p /* src: COMMONLIB (Accept param) */) override; // slot 001  sub_14094aa80
    virtual SKD_METHOD void RefreshPlatform() override; // slot 008  sub_14094acb0

    // flat union member was: const LevelUpMenu_vtbl* vtbl;                 // classhdr: vtable access

    bool playerLeveled;                       // 30
    uint8_t pad31;                            // 31  std::uint8_t
    uint16_t pad32;                           // 32  std::uint16_t
    uint32_t pad34;                           // 34  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) LevelUpMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14094aeb0
    SKD_METHOD void ShowConfirmAttributeMessageBox(unsigned int actorValue /* src: GUESS (medium) */); // sub_14094b0d0
    SKD_METHOD IMenu* Construct_14094af20();            // sub_14094af20
};

static_assert(sizeof(LevelUpMenu) == 0x38, "LevelUpMenu layout");
static_assert(offsetof(LevelUpMenu, _refCount) == 0x08, "LevelUpMenu layout");
static_assert(offsetof(LevelUpMenu, _pad0C) == 0x0C, "LevelUpMenu layout");
static_assert(offsetof(LevelUpMenu, uiMovie) == 0x10, "LevelUpMenu layout");
static_assert(offsetof(LevelUpMenu, depthPriority) == 0x18, "LevelUpMenu layout");
static_assert(offsetof(LevelUpMenu, pad19) == 0x19, "LevelUpMenu layout");
static_assert(offsetof(LevelUpMenu, unk1A) == 0x1A, "LevelUpMenu layout");
static_assert(offsetof(LevelUpMenu, menuFlags) == 0x1C, "LevelUpMenu layout");
static_assert(offsetof(LevelUpMenu, inputContext) == 0x20, "LevelUpMenu layout");
static_assert(offsetof(LevelUpMenu, pad24) == 0x24, "LevelUpMenu layout");
static_assert(offsetof(LevelUpMenu, fxDelegate) == 0x28, "LevelUpMenu layout");
static_assert(offsetof(LevelUpMenu, playerLeveled) == 0x30, "LevelUpMenu layout");
static_assert(offsetof(LevelUpMenu, pad31) == 0x31, "LevelUpMenu layout");
static_assert(offsetof(LevelUpMenu, pad32) == 0x32, "LevelUpMenu layout");
static_assert(offsetof(LevelUpMenu, pad34) == 0x34, "LevelUpMenu layout");
