// CraftingSubMenus::AlchemyMenu::CraftItemCallback -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/CraftingSubMenus/CraftingSubMenus__AlchemyMenu__CraftItemCallback.cpp;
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

struct CraftingSubMenus__AlchemyMenu__CraftItemCallback;

struct CraftingSubMenus__AlchemyMenu__CraftItemCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CraftingSubMenus__AlchemyMenu__CraftItemCallback* self, unsigned int flags);
    /* 001 */ void (*Run)(CraftingSubMenus__AlchemyMenu__CraftItemCallback* self, uint8_t button);
};
static_assert(sizeof(CraftingSubMenus__AlchemyMenu__CraftItemCallback_vtbl) == 0x10, "CraftingSubMenus__AlchemyMenu__CraftItemCallback vtable");

struct CraftingSubMenus__AlchemyMenu__CraftItemCallback : public IMessageBoxCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CraftingSubMenus__AlchemyMenu__CraftItemCallback(); // slot 000
    virtual void Run(uint8_t button) override;          // slot 001  retail: sub_14091c9e0

    // flat union member was: const CraftingSubMenus__AlchemyMenu__CraftItemCallback_vtbl* vtbl; // classhdr: vtable access

    void* subMenu;                            // 10  AlchemyMenu*
    uint32_t hasEffects;                      // 18  std::uint32_t  // src: GUESS (confidence: medium) (constructed from the hasEffects flag of the pending potion)
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CraftingSubMenus__AlchemyMenu__CraftItemCallback* Destruct_14091d2f0(unsigned int freeSelf /* src: GUESS (low) */) noexcept; // sub_14091d2f0
};

static_assert(sizeof(CraftingSubMenus__AlchemyMenu__CraftItemCallback) == 0x20, "CraftingSubMenus__AlchemyMenu__CraftItemCallback layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu__CraftItemCallback, _refCount) == 0x08, "CraftingSubMenus__AlchemyMenu__CraftItemCallback layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu__CraftItemCallback, pad0C) == 0x0C, "CraftingSubMenus__AlchemyMenu__CraftItemCallback layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu__CraftItemCallback, subMenu) == 0x10, "CraftingSubMenus__AlchemyMenu__CraftItemCallback layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu__CraftItemCallback, hasEffects) == 0x18, "CraftingSubMenus__AlchemyMenu__CraftItemCallback layout");
