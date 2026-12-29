// CraftingSubMenus::SmithingMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/CraftingSubMenus/CraftingSubMenus__SmithingMenu.cpp;
// keep it in step with the class file.
// REAL BASES: CraftingSubMenus__CraftingSubMenu at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CraftingSubMenus__CraftingSubMenu=0
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<TESFurnitureEvent> at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CraftingSubMenus__CraftingSubMenu.h"

struct BottomBar;
struct InventoryEntryData;
struct ItemCard;
struct TESFurniture;
struct TESObjectREFR;
struct CraftingSubMenus__SmithingMenu;

struct CraftingSubMenus__SmithingMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CraftingSubMenus__SmithingMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(CraftingSubMenus__SmithingMenu* self, void* cbReg);
    /* 002 */ void (*UpdateSmithingList)(CraftingSubMenus__SmithingMenu* self);
    /* 003 */ void* Unk_03;
    /* 004 */ bool (*HasItemPreview)(CraftingSubMenus__SmithingMenu* self);
    /* 005 */ bool (*ProcessUserEvent)(CraftingSubMenus__SmithingMenu* self, void* control);
    /* 006 */ void (*UpdateConstructibleList)(CraftingSubMenus__SmithingMenu* self);
    /* 007 */ void (*SetItemCardInfo)(CraftingSubMenus__SmithingMenu* self, ItemCard* itemCard);
};
static_assert(sizeof(CraftingSubMenus__SmithingMenu_vtbl) == 0x40, "CraftingSubMenus__SmithingMenu vtable");

struct CraftingSubMenus__SmithingMenu : public CraftingSubMenus__CraftingSubMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CraftingSubMenus__SmithingMenu();   // slot 000
    virtual void Accept(FxDelegateHandler__CallbackProcessor* cbReg) override; // slot 001  retail: sub_14091e420
    virtual void UpdateSmithingList() override;         // slot 002  retail: sub_140923970
    virtual bool ProcessUserEvent(void* control) override; // slot 005  retail: sub_140923630

    // flat union member was: const CraftingSubMenus__SmithingMenu_vtbl* vtbl; // classhdr: vtable access

    clib::BSTArray<void> recipes;             // 100  BSTArray<SmithingItemEntry>
    clib::BSTScatterTable recipesByItemFormID; // 118  BSTHashMap<UnkKey, UnkValue>  // src: GUESS (confidence: high) (list build inserts each recipe under the form ID of its created item)
    TESObjectREFR* furnitureRef;              // 148  NiPointer<TESObjectREFR>
    uint32_t currentIndex;                    // 150  std::uint32_t
    int32_t selectedIndex;                    // 154  std::int32_t
    uint32_t smithingType;                    // 158  FormType
    uint32_t unk15C;                          // 15C  std::uint32_t
    InventoryEntryData* inventoryEntryData;   // 160  // src: GUESS (confidence: medium) +0x160 (old: unk160)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CraftingSubMenus__SmithingMenu* SmithingMenu(long long* initArgs /* src: GUESS (low) */, long long benchObject /* src: GUESS (low) */, void** refHolder /* src: GUESS (low) */); // sub_14091b680
    SKD_METHOD void* Destruct_14091c630();              // sub_14091c630
    SKD_METHOD CraftingSubMenus__SmithingMenu* Destruct_14091daa0(unsigned char flags /* src: GUESS (medium) */); // sub_14091daa0
    SKD_METHOD __int64 RegisterUICallbacks(void* obj /* src: GUESS (medium) */); // sub_14091e420
    SKD_METHOD bool ProcessUserEvent_23630(long long* candidateSlot /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */); // sub_140923630
    SKD_METHOD void PopulateItemsList();                // sub_140923970
    SKD_METHOD void FinishCraftItem();                  // sub_1409228d0
    SKD_METHOD void SetChosenItem(unsigned idx /* src: GUESS (medium) */); // sub_140925f70
    SKD_METHOD void RefreshItemList();                  // sub_1409217e0
    SKD_METHOD long long ProcessCurrentRecord();        // sub_140920c30
};

static_assert(sizeof(CraftingSubMenus__SmithingMenu) == 0x168, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, _refCount) == 0x08, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, _pad0C) == 0x0C, "CraftingSubMenus__SmithingMenu layout");
// inherit.py: base BSTEventSink<TESFurnitureEvent> at 0x10 (was offsetof(CraftingSubMenus__SmithingMenu, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(CraftingSubMenus__SmithingMenu, view) == 0x18, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, furniture) == 0x20, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, itemCard) == 0x28, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, bottomBar) == 0x30, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, craftingMenu) == 0x38, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, itemList) == 0x50, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, entryList) == 0x68, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, itemInfo) == 0x80, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, bottomBarInfo) == 0x98, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, additionalDescription) == 0xB0, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, menuName) == 0xC8, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, buttonText) == 0xE0, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, showsItemCardName) == 0xF8, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, pad0F9) == 0xF9, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, pad0FA) == 0xFA, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, pad0FC) == 0xFC, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, recipes) == 0x100, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, recipesByItemFormID) == 0x118, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, furnitureRef) == 0x148, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, currentIndex) == 0x150, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, selectedIndex) == 0x154, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, smithingType) == 0x158, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, unk15C) == 0x15C, "CraftingSubMenus__SmithingMenu layout");
static_assert(offsetof(CraftingSubMenus__SmithingMenu, inventoryEntryData) == 0x160, "CraftingSubMenus__SmithingMenu layout");
