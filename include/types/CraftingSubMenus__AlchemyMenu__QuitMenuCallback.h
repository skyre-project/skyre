// CraftingSubMenus::AlchemyMenu::QuitMenuCallback -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/CraftingSubMenus/CraftingSubMenus__AlchemyMenu__QuitMenuCallback.cpp;
// keep it in step with the class file.
// REAL BASES: IMessageBoxCallback at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMessageBoxCallback=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMessageBoxCallback.h"

struct CraftingSubMenus__AlchemyMenu__QuitMenuCallback;

struct CraftingSubMenus__AlchemyMenu__QuitMenuCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CraftingSubMenus__AlchemyMenu__QuitMenuCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(CraftingSubMenus__AlchemyMenu__QuitMenuCallback* self, uint8_t button);
};
static_assert(sizeof(CraftingSubMenus__AlchemyMenu__QuitMenuCallback_vtbl) == 0x10, "CraftingSubMenus__AlchemyMenu__QuitMenuCallback vtable");

struct CraftingSubMenus__AlchemyMenu__QuitMenuCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CraftingSubMenus__AlchemyMenu__QuitMenuCallback(); // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_14091d080

    // flat union member was: const CraftingSubMenus__AlchemyMenu__QuitMenuCallback_vtbl* vtbl; // classhdr: vtable access

    void* subMenu;                            // 10  AlchemyMenu*

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) CraftingSubMenus__AlchemyMenu__QuitMenuCallback* Destruct_14091d9e0(unsigned int deleteFlags /* src: GUESS (high) */) noexcept; // sub_14091d9e0
};

static_assert(sizeof(CraftingSubMenus__AlchemyMenu__QuitMenuCallback) == 0x18, "CraftingSubMenus__AlchemyMenu__QuitMenuCallback layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu__QuitMenuCallback, _refCount) == 0x08, "CraftingSubMenus__AlchemyMenu__QuitMenuCallback layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu__QuitMenuCallback, pad0C) == 0x0C, "CraftingSubMenus__AlchemyMenu__QuitMenuCallback layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu__QuitMenuCallback, subMenu) == 0x10, "CraftingSubMenus__AlchemyMenu__QuitMenuCallback layout");
