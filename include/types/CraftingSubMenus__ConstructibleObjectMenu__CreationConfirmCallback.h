// CraftingSubMenus::ConstructibleObjectMenu::CreationConfirmCallback -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/CraftingSubMenus/CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback.cpp;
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

struct CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback;

struct CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback* self, uint8_t button);
};
static_assert(sizeof(CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback_vtbl) == 0x10, "CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback vtable");

struct CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback(); // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_14091cbf0

    // flat union member was: const CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback_vtbl* vtbl; // classhdr: vtable access

    void* subMenu;                            // 10  ConstructibleObjectMenu*

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback* scalar_deleting_dtor(unsigned int flags /* src: GUESS (medium) */) throw(...); // sub_14091d4f0
};

static_assert(sizeof(CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback) == 0x18, "CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback, _refCount) == 0x08, "CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback, pad0C) == 0x0C, "CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback, subMenu) == 0x10, "CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback layout");
