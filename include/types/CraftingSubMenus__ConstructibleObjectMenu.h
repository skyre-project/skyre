// CraftingSubMenus::ConstructibleObjectMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/CraftingSubMenus/CraftingSubMenus__ConstructibleObjectMenu.cpp;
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
struct ItemCard;
struct TESFurniture;
struct CraftingSubMenus__ConstructibleObjectMenu;

struct TESForm;  // classhdr: method type
struct Struct_140923fa0;  // classhdr: method type
struct CraftingSubMenus__ConstructibleObjectMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CraftingSubMenus__ConstructibleObjectMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(CraftingSubMenus__ConstructibleObjectMenu* self, void* cbReg);
    /* 002 */ void (*UpdateSmithingList)(CraftingSubMenus__ConstructibleObjectMenu* self);
    /* 003 */ void* Unk_03;
    /* 004 */ bool (*HasItemPreview)(CraftingSubMenus__ConstructibleObjectMenu* self);
    /* 005 */ bool (*ProcessUserEvent)(CraftingSubMenus__ConstructibleObjectMenu* self, void* control);
    /* 006 */ void (*UpdateConstructibleList)(CraftingSubMenus__ConstructibleObjectMenu* self);
    /* 007 */ void (*SetItemCardInfo)(CraftingSubMenus__ConstructibleObjectMenu* self, ItemCard* itemCard);
};
static_assert(sizeof(CraftingSubMenus__ConstructibleObjectMenu_vtbl) == 0x40, "CraftingSubMenus__ConstructibleObjectMenu vtable");

struct CraftingSubMenus__ConstructibleObjectMenu : public CraftingSubMenus__CraftingSubMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CraftingSubMenus__ConstructibleObjectMenu(); // slot 000
    virtual void Accept(FxDelegateHandler__CallbackProcessor* cbReg) override; // slot 001  retail: sub_14091de10
    virtual void UpdateConstructibleList() override;    // slot 006  retail: sub_140924510
    virtual void SetItemCardInfo(ItemCard* itemCard) override; // slot 007  retail: sub_140923fa0

    // flat union member was: const CraftingSubMenus__ConstructibleObjectMenu_vtbl* vtbl; // classhdr: vtable access

    clib::BSTArray<void> recipes;             // 100  BSTArray<ItemEntry>
    clib::BSTScatterTable materialFilterFlags; // 118  BSTHashMap<FormID, FilterFlags>
    uint32_t currentIndex;                    // 148  std::uint32_t
    uint32_t pad14C;                          // 14C  std::uint32_t
    uint64_t unk150;                          // 150  std::uint64_t
    uint64_t unk158;                          // 158  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* ConstructibleObjectMenu(long long* initArgs /* src: GUESS (medium) */, TESForm* furniture /* src: GUESS (medium) */); // sub_1409194a0
    __declspec(noinline) long long Destruct_14091d220(char flags /* src: GUESS (medium) */); // sub_14091d220
    SKD_METHOD __int64 RegisterCallbacks(void* registry /* src: GUESS (medium) */); // sub_14091de10
    __declspec(noinline) __int64 SetItemTypeProperty(Struct_140923fa0* query /* src: GUESS (low) */); // sub_140923fa0
    SKD_METHOD void FinishCraftItem();                  // sub_1409225f0
    SKD_METHOD void ChooseItem();                       // sub_140920e30
    SKD_METHOD void SetSelectedItem();                  // sub_140926900
};

static_assert(sizeof(CraftingSubMenus__ConstructibleObjectMenu) == 0x160, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, _refCount) == 0x08, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, _pad0C) == 0x0C, "CraftingSubMenus__ConstructibleObjectMenu layout");
// inherit.py: base BSTEventSink<TESFurnitureEvent> at 0x10 (was offsetof(CraftingSubMenus__ConstructibleObjectMenu, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, view) == 0x18, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, furniture) == 0x20, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, itemCard) == 0x28, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, bottomBar) == 0x30, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, craftingMenu) == 0x38, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, itemList) == 0x50, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, entryList) == 0x68, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, itemInfo) == 0x80, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, bottomBarInfo) == 0x98, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, additionalDescription) == 0xB0, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, menuName) == 0xC8, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, buttonText) == 0xE0, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, showsItemCardName) == 0xF8, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, pad0F9) == 0xF9, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, pad0FA) == 0xFA, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, pad0FC) == 0xFC, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, recipes) == 0x100, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, materialFilterFlags) == 0x118, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, currentIndex) == 0x148, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, pad14C) == 0x14C, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, unk150) == 0x150, "CraftingSubMenus__ConstructibleObjectMenu layout");
static_assert(offsetof(CraftingSubMenus__ConstructibleObjectMenu, unk158) == 0x158, "CraftingSubMenus__ConstructibleObjectMenu layout");
