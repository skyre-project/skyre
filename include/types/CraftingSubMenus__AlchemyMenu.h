// CraftingSubMenus::AlchemyMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/CraftingSubMenus/CraftingSubMenus__AlchemyMenu.cpp, src/game/interface/menus/CraftingSubMenus__AlchemyMenu.cpp, src/game/interface/menus/CraftingSubMenus/CraftingSubMenus__AlchemyMenu_p3.cpp;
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

struct AlchemyItem;
struct BottomBar;
struct InventoryEntryData;
struct ItemCard;
struct TESFurniture;
struct CraftingSubMenus__AlchemyMenu;

struct Opaque_14091dba0_proc__p;  // classhdr: method type
struct CraftingSubMenus__AlchemyMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CraftingSubMenus__AlchemyMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(CraftingSubMenus__AlchemyMenu* self, void* cbReg);
    /* 002 */ void (*UpdateSmithingList)(CraftingSubMenus__AlchemyMenu* self);
    /* 003 */ void* Unk_03;
    /* 004 */ bool (*HasItemPreview)(CraftingSubMenus__AlchemyMenu* self);
    /* 005 */ bool (*ProcessUserEvent)(CraftingSubMenus__AlchemyMenu* self, void* control);
    /* 006 */ void (*UpdateConstructibleList)(CraftingSubMenus__AlchemyMenu* self);
    /* 007 */ void (*SetItemCardInfo)(CraftingSubMenus__AlchemyMenu* self, ItemCard* itemCard);
};
static_assert(sizeof(CraftingSubMenus__AlchemyMenu_vtbl) == 0x40, "CraftingSubMenus__AlchemyMenu vtable");

struct TESForm;  // classhdr: method type
struct CraftingSubMenus__AlchemyMenu : public CraftingSubMenus__CraftingSubMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CraftingSubMenus__AlchemyMenu();    // slot 000
    virtual void Accept(FxDelegateHandler__CallbackProcessor* cbReg) override; // slot 001  retail: sub_14091dba0
    virtual SKD_METHOD bool ProcessUserEvent(void* event__p /* src: GUESS (medium) */) override; // slot 005  sub_140923090

    // flat union member was: const CraftingSubMenus__AlchemyMenu_vtbl* vtbl; // classhdr: vtable access

    clib::BSTArray<void> ingredientEntries;   // 100  BSTArray<MenuIngredientEntry>
    unsigned char selectedIndexes[0x8];       // 118
    void* indexStorage;                       // 120  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_128[0x8];
    uint32_t selectedIndexCount;              // 130  std::uint32_t  // src: GUESS (confidence: high) (number of entries in selectedIndexes; a potion needs at least two)
    unsigned char _pad_134[0x4];
    clib::CraftingSubMenus__AlchemyMenu__PotionCreationData potionCreationData; // 138  PotionCreationData
    clib::GFxValue categories;                // 158  GFxValue
    InventoryEntryData* resultPotionEntry;    // 170
    AlchemyItem* unknownPotion;               // 178
    AlchemyItem* resultPotion;                // 180
    uint32_t currentIngredientIdx;            // 188  std::uint32_t
    uint32_t pad18C;                          // 18C  std::uint32_t
    clib::BSFixedString newRecipeFormatString; // 190  BSFixedString
    bool playerHasPurityPerk;                 // 198
    uint8_t pad199;                           // 199  std::uint8_t
    uint16_t pad19A;                          // 19A  std::uint16_t
    uint32_t pad19C;                          // 19C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CraftingSubMenus__AlchemyMenu* AlchemyMenu(long long* initArgs /* src: GUESS (low) */, long long extra /* src: GUESS (low) */); // sub_1409190e0
    SKD_METHOD CraftingSubMenus__AlchemyMenu* Open(unsigned int flags /* src: GUESS (low) */) noexcept; // sub_14091d180
    SKD_METHOD void RegisterCallbacks(Opaque_14091dba0_proc__p* proc__p); // sub_14091dba0
    SKD_METHOD void CraftItem();                        // sub_14091fab0
    SKD_METHOD void UpdatePotion();                     // sub_1409278f0
    SKD_METHOD void CreateItemList();                   // sub_140920fd0
    SKD_METHOD unsigned SetPreviewItem(TESForm* craft /* src: GUESS (medium) */); // sub_1409265a0
    SKD_METHOD void SetCategories();                    // sub_1409257a0
};

static_assert(sizeof(CraftingSubMenus__AlchemyMenu) == 0x1A0, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, _refCount) == 0x08, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, _pad0C) == 0x0C, "CraftingSubMenus__AlchemyMenu layout");
// inherit.py: base BSTEventSink<TESFurnitureEvent> at 0x10 (was offsetof(CraftingSubMenus__AlchemyMenu, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, view) == 0x18, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, furniture) == 0x20, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, itemCard) == 0x28, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, bottomBar) == 0x30, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, craftingMenu) == 0x38, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, itemList) == 0x50, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, entryList) == 0x68, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, itemInfo) == 0x80, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, bottomBarInfo) == 0x98, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, additionalDescription) == 0xB0, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, menuName) == 0xC8, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, buttonText) == 0xE0, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, showsItemCardName) == 0xF8, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, pad0F9) == 0xF9, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, pad0FA) == 0xFA, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, pad0FC) == 0xFC, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, ingredientEntries) == 0x100, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, selectedIndexes) == 0x118, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, selectedIndexCount) == 0x130, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, potionCreationData) == 0x138, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, categories) == 0x158, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, resultPotionEntry) == 0x170, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, unknownPotion) == 0x178, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, resultPotion) == 0x180, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, currentIngredientIdx) == 0x188, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, pad18C) == 0x18C, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, newRecipeFormatString) == 0x190, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, playerHasPurityPerk) == 0x198, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, pad199) == 0x199, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, pad19A) == 0x19A, "CraftingSubMenus__AlchemyMenu layout");
static_assert(offsetof(CraftingSubMenus__AlchemyMenu, pad19C) == 0x19C, "CraftingSubMenus__AlchemyMenu layout");
