// CraftingSubMenus::EnchantConstructMenu::EnchantmentEntry -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/CraftingSubMenus/CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry.cpp;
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

struct EnchantmentItem;
struct CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry;

struct Struct_1409237e0;  // classhdr: method type
struct CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry* self, unsigned int flags);
    /* 001 */ void (*UpdateItemInfo)(CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry* self, void* menu);
    /* 002 */ void (*Show3D)(CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry* self, bool show);
    /* 003 */ const char* (*GetEntryName)(CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry* self);
    /* 004 */ void (*InitDisplayDataImpl)(CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry* self, void* dataContainer);
};
static_assert(sizeof(CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry_vtbl) == 0x28, "CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry vtable");

struct CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry : public CraftingSubMenus__EnchantConstructMenu__CategoryListEntry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry(); // slot 000
    virtual void UpdateItemInfo(void* menu) override;   // slot 001  retail: sub_1409278d0
    virtual void Show3D(bool show) override;        // slot 002  retail: sub_140926b60
    virtual const char* GetEntryName() override;             // slot 003  retail: sub_140922f50
    virtual void InitDisplayDataImpl(void* dataContainer) override; // slot 004  retail: sub_1409237e0

    // flat union member was: const CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry_vtbl* vtbl; // classhdr: vtable access

    EnchantmentItem* data;                    // 18
    float magnitude;                          // 20
    float maxMagnitude;                       // 24

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry* Destruct_14091d890(char flags /* src: GUESS (high) */); // sub_14091d890
    __declspec(noinline) __int64 InitDisplayDataImpl_237e0(Struct_1409237e0* ctx /* src: GUESS (low) */); // sub_1409237e0
    SKD_METHOD long long Update3DItemPreview(bool doLoad /* src: GUESS (low) */); // sub_140926b60
};

static_assert(sizeof(CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry) == 0x28, "CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry, _refCount) == 0x08, "CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry, filterFlag) == 0x0C, "CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry, selected) == 0x10, "CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry, enabled) == 0x11, "CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry, pad12) == 0x12, "CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry, pad14) == 0x14, "CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry, data) == 0x18, "CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry, magnitude) == 0x20, "CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry, maxMagnitude) == 0x24, "CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry layout");
