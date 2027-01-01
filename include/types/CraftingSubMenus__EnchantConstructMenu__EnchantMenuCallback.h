// CraftingSubMenus::EnchantConstructMenu::EnchantMenuCallback -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/CraftingSubMenus/CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback.cpp;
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

struct CraftingSubMenus__EnchantConstructMenu;
struct CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback;

struct CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback* self, uint8_t button);
};
static_assert(sizeof(CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback_vtbl) == 0x10, "CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback vtable");

struct CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback(); // slot 000

    // flat union member was: const CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback_vtbl* vtbl; // classhdr: vtable access

    CraftingSubMenus__EnchantConstructMenu* subMenu; // 10  EnchantConstructMenu*  // type src: COMMONLIB

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback* Destruct_14091d710(unsigned int flags /* src: GUESS (high) */); // sub_14091d710
};

static_assert(sizeof(CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback) == 0x18, "CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback, _refCount) == 0x08, "CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback, pad0C) == 0x0C, "CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback, subMenu) == 0x10, "CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback layout");
