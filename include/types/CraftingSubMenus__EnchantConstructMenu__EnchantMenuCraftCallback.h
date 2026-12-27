// CraftingSubMenus::EnchantConstructMenu::EnchantMenuCraftCallback -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/CraftingSubMenus/CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback.cpp;
// keep it in step with the class file.
// REAL BASES: CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback.h"

struct CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback;

struct CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback* self, uint8_t button);
};
static_assert(sizeof(CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback_vtbl) == 0x10, "CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback vtable");

struct CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback : public CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback(); // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_14091ce70

    // flat union member was: const CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback* Destruct_14091d770(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept; // sub_14091d770
};

static_assert(sizeof(CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback) == 0x18, "CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback, _refCount) == 0x08, "CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback, pad0C) == 0x0C, "CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback, subMenu) == 0x10, "CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback layout");
