// CraftingSubMenus::EnchantConstructMenu::CategoryListEntry -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/CraftingSubMenus/CraftingSubMenus__EnchantConstructMenu__CategoryListEntry.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct CraftingSubMenus__EnchantConstructMenu__CategoryListEntry;

struct CraftingSubMenus__EnchantConstructMenu__CategoryListEntry_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CraftingSubMenus__EnchantConstructMenu__CategoryListEntry* self, unsigned int flags);
    /* 001 */ void (*UpdateItemInfo)(CraftingSubMenus__EnchantConstructMenu__CategoryListEntry* self, void* menu);
    /* 002 */ void (*Show3D)(CraftingSubMenus__EnchantConstructMenu__CategoryListEntry* self, bool show);
    /* 003 */ const char* (*GetEntryName)(CraftingSubMenus__EnchantConstructMenu__CategoryListEntry* self);
    /* 004 */ void (*InitDisplayDataImpl)(CraftingSubMenus__EnchantConstructMenu__CategoryListEntry* self, void* dataContainer);
};
static_assert(sizeof(CraftingSubMenus__EnchantConstructMenu__CategoryListEntry_vtbl) == 0x28, "CraftingSubMenus__EnchantConstructMenu__CategoryListEntry vtable");

struct CraftingSubMenus__EnchantConstructMenu__CategoryListEntry : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CraftingSubMenus__EnchantConstructMenu__CategoryListEntry(); // slot 000
    virtual void UpdateItemInfo(void* menu);            // slot 001
    virtual void Show3D(bool show);                 // slot 002
    virtual const char* GetEntryName();                      // slot 003
    virtual void InitDisplayDataImpl(void* dataContainer);          // slot 004

    // flat union member was: const CraftingSubMenus__EnchantConstructMenu__CategoryListEntry_vtbl* vtbl; // classhdr: vtable access

    uint32_t filterFlag;                      // 0C  REX::TEnumSet<FilterFlag, std::uint32_t>
    bool selected;                            // 10
    bool enabled;                             // 11
    uint16_t pad12;                           // 12  std::uint16_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CraftingSubMenus__EnchantConstructMenu__CategoryListEntry* Destruct_14091d1f0(char flags /* src: GUESS (high) */); // sub_14091d1f0
};

static_assert(sizeof(CraftingSubMenus__EnchantConstructMenu__CategoryListEntry) == 0x18, "CraftingSubMenus__EnchantConstructMenu__CategoryListEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__CategoryListEntry, _refCount) == 0x08, "CraftingSubMenus__EnchantConstructMenu__CategoryListEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__CategoryListEntry, filterFlag) == 0x0C, "CraftingSubMenus__EnchantConstructMenu__CategoryListEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__CategoryListEntry, selected) == 0x10, "CraftingSubMenus__EnchantConstructMenu__CategoryListEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__CategoryListEntry, enabled) == 0x11, "CraftingSubMenus__EnchantConstructMenu__CategoryListEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__CategoryListEntry, pad12) == 0x12, "CraftingSubMenus__EnchantConstructMenu__CategoryListEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__CategoryListEntry, pad14) == 0x14, "CraftingSubMenus__EnchantConstructMenu__CategoryListEntry layout");
