// CraftingSubMenus::SmithingMenu::SmithingConfirmCallback -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/CraftingSubMenus/CraftingSubMenus__SmithingMenu__SmithingConfirmCallback.cpp;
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

struct CraftingSubMenus__SmithingMenu__SmithingConfirmCallback;

struct CraftingSubMenus__SmithingMenu__SmithingConfirmCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CraftingSubMenus__SmithingMenu__SmithingConfirmCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(CraftingSubMenus__SmithingMenu__SmithingConfirmCallback* self, uint8_t button);
};
static_assert(sizeof(CraftingSubMenus__SmithingMenu__SmithingConfirmCallback_vtbl) == 0x10, "CraftingSubMenus__SmithingMenu__SmithingConfirmCallback vtable");

struct CraftingSubMenus__SmithingMenu__SmithingConfirmCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CraftingSubMenus__SmithingMenu__SmithingConfirmCallback(); // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_14091d090

    // flat union member was: const CraftingSubMenus__SmithingMenu__SmithingConfirmCallback_vtbl* vtbl; // classhdr: vtable access

    void* subMenu;                            // 10  SmithingMenu*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CraftingSubMenus__SmithingMenu__SmithingConfirmCallback* Destruct_14091da40(unsigned int freeFlags /* src: GUESS (medium) */) noexcept; // sub_14091da40
};

static_assert(sizeof(CraftingSubMenus__SmithingMenu__SmithingConfirmCallback) == 0x18, "CraftingSubMenus__SmithingMenu__SmithingConfirmCallback layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu__SmithingConfirmCallback, _refCount) == 0x08, "CraftingSubMenus__SmithingMenu__SmithingConfirmCallback layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu__SmithingConfirmCallback, pad0C) == 0x0C, "CraftingSubMenus__SmithingMenu__SmithingConfirmCallback layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu__SmithingConfirmCallback, subMenu) == 0x10, "CraftingSubMenus__SmithingMenu__SmithingConfirmCallback layout");
