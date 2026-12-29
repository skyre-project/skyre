// CraftingSubMenus::EnchantConstructMenu::ItemChangeEntry -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/CraftingSubMenus/CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry.cpp;
// keep it in step with the class file.
// REAL BASES: CraftingSubMenus__EnchantConstructMenu__CategoryListEntry at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CraftingSubMenus__EnchantConstructMenu__CategoryListEntry=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CraftingSubMenus__EnchantConstructMenu__CategoryListEntry.h"

struct InventoryEntryData;
struct CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry;

struct Struct_140923860;  // classhdr: method type
struct CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry* self, unsigned int flags);
    /* 001 */ void (*UpdateItemInfo)(CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry* self, void* menu);
    /* 002 */ void (*Show3D)(CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry* self, bool show);
    /* 003 */ const char* (*GetEntryName)(CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry* self);
    /* 004 */ void (*InitDisplayDataImpl)(CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry* self, void* dataContainer);
};
static_assert(sizeof(CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry_vtbl) == 0x28, "CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry vtable");

struct CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry : public CraftingSubMenus__EnchantConstructMenu__CategoryListEntry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry(); // slot 000
    virtual void UpdateItemInfo(void* menu) override;   // slot 001  retail: sub_1409278e0
    virtual void Show3D(bool show) override;            // slot 002  retail: sub_140926bb0
    virtual const char* GetEntryName() override;             // slot 003  retail: sub_140922f70
    virtual void InitDisplayDataImpl(void* dataContainer) override; // slot 004  retail: sub_140923860

    // flat union member was: const CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry_vtbl* vtbl; // classhdr: vtable access

    InventoryEntryData* data;                 // 18

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry* Destruct_14091d930(unsigned int flag /* src: GUESS (medium) */); // sub_14091d930
    SKD_METHOD void PopulateGFxMembers(Struct_140923860* ctx /* src: GUESS (low) */); // sub_140923860
    SKD_METHOD unsigned int Show3D_140926bb0(bool shouldLoad /* src: GUESS (medium) */);  // sub_140926bb0
};

static_assert(sizeof(CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry) == 0x20, "CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry, _refCount) == 0x08, "CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry, filterFlag) == 0x0C, "CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry, selected) == 0x10, "CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry, enabled) == 0x11, "CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry, pad12) == 0x12, "CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry, pad14) == 0x14, "CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry, data) == 0x18, "CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry layout");
