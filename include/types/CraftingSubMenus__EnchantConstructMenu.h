// CraftingSubMenus::EnchantConstructMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/CraftingSubMenus/CraftingSubMenus__EnchantConstructMenu.cpp, src/game/interface/menus/CraftingSubMenus__EnchantConstructMenu.cpp;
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
struct CraftingSubMenus__EnchantConstructMenu;

struct Opaque_14091e050_processor__p;  // classhdr: method type
struct Struct_140924080;  // classhdr: method type
struct CraftingSubMenus__EnchantConstructMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CraftingSubMenus__EnchantConstructMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(CraftingSubMenus__EnchantConstructMenu* self, void* cbReg);
    /* 002 */ void (*UpdateSmithingList)(CraftingSubMenus__EnchantConstructMenu* self);
    /* 003 */ void* Unk_03;
    /* 004 */ bool (*HasItemPreview)(CraftingSubMenus__EnchantConstructMenu* self);
    /* 005 */ bool (*ProcessUserEvent)(CraftingSubMenus__EnchantConstructMenu* self, void* control);
    /* 006 */ void (*UpdateConstructibleList)(CraftingSubMenus__EnchantConstructMenu* self);
    /* 007 */ void (*SetItemCardInfo)(CraftingSubMenus__EnchantConstructMenu* self, ItemCard* itemCard);
};
static_assert(sizeof(CraftingSubMenus__EnchantConstructMenu_vtbl) == 0x40, "CraftingSubMenus__EnchantConstructMenu vtable");

struct CraftingSubMenus__EnchantConstructMenu : public CraftingSubMenus__CraftingSubMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CraftingSubMenus__EnchantConstructMenu(); // slot 000
    virtual void Accept(FxDelegateHandler__CallbackProcessor* cbReg) override; // slot 001  retail: sub_14091e050
    virtual bool HasItemPreview() override;             // slot 004  retail: sub_140923070
    virtual SKD_METHOD bool ProcessUserEvent(void* userEvent__p /* src: GUESS (medium) */) override; // slot 005  sub_140923350
    virtual void SetItemCardInfo(ItemCard* itemCard) override; // slot 007  retail: sub_140924080

    // flat union member was: const CraftingSubMenus__EnchantConstructMenu_vtbl* vtbl; // classhdr: vtable access

    uint32_t filters[5];                      // 100  REX::TEnumSet<FilterFlag, std::uint32_t> [FilterType::kTotal]
    uint32_t pad114;                          // 114  std::uint32_t
    clib::BSTArray<void*> listEntries;        // 118  BSTArray<BSTSmartPointer<CategoryListEntry>>
    clib::BSString customName;                // 130  BSString
    clib::GFxValue categories;                // 140  GFxValue
    clib::GFxValue inventoryLists;            // 158  GFxValue
    clib::CraftingSubMenus__EnchantConstructMenu__Selections selected; // 170  Selections
    InventoryEntryData* craftItemPreview;     // 1A0
    unsigned char createEffectFunctor[0x10];  // 1A8
    unsigned char effects[0x28];              // 1B8  src: GUESS (confidence: low) (the name its methods used for it)
    void* previewForm;                        // 1E0  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_1E8[0x18];
    int32_t sliderEnchantmentIndex;           // 200  std::int32_t
    float sliderMaxMagnitude;                 // 204
    uint32_t highlightIndex;                  // 208  std::uint32_t
    uint32_t currentCategory;                 // 20C  REX::TEnumSet<Category, std::uint32_t>
    uint32_t enabledFilters;                  // 210  REX::TEnumSet<FilterFlag, std::uint32_t>
    float enchantmentCost;                    // 214
    float chargeAmount;                       // 218
    bool exiting;                             // 21C
    bool sliderShown;                         // 21D
    bool hasHighlightedEntry;                 // 21E
    uint8_t pad21F;                           // 21F  std::uint8_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct_14091d550(char flags /* src: GUESS (medium) */); // sub_14091d550
    SKD_METHOD void RegisterCallbacks(Opaque_14091e050_processor__p* processor__p); // sub_14091e050
    SKD_METHOD long long PopulateChargeSliderData(Struct_140924080* ctx /* src: GUESS (low) */); // sub_140924080
    SKD_METHOD void RenameItem_Impl(char* node__p /* src: GUESS (medium) */, void** owner /* src: GUESS (low) */, void* hookParam /* src: GUESS (low) */); // sub_140926150
    SKD_METHOD unsigned char UpdateInterface();         // sub_140928890
    SKD_METHOD CraftingSubMenus__EnchantConstructMenu* EnchantConstructMenu(long long* initArgs /* src: GUESS (medium) */, TESFurniture* furniture /* src: GUESS (medium) */); // sub_14091b010
    SKD_METHOD void CraftItem();                        // sub_140920860
    SKD_METHOD long long DisenchantSelectedItem();      // sub_140921de0
    SKD_METHOD __int64 RenameItem(const char* newName /* src: GUESS (medium) */); // sub_140922270
    SKD_METHOD void EndItemRename();                    // sub_1409221c0
    SKD_METHOD void SetSelectedItem();                  // sub_140926950
    SKD_METHOD long long SliderClose();                 // sub_140926d40
    SKD_METHOD long long SetItemPreview_262d0(char* newBuf /* src: GUESS (medium) */, void* unused3__p); // sub_1409262d0
    SKD_METHOD __int64 SetSelectedCategory();           // sub_140926720
};

static_assert(sizeof(CraftingSubMenus__EnchantConstructMenu) == 0x220, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, _refCount) == 0x08, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, _pad0C) == 0x0C, "CraftingSubMenus__EnchantConstructMenu layout");
// inherit.py: base BSTEventSink<TESFurnitureEvent> at 0x10 (was offsetof(CraftingSubMenus__EnchantConstructMenu, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, view) == 0x18, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, furniture) == 0x20, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, itemCard) == 0x28, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, bottomBar) == 0x30, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, craftingMenu) == 0x38, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, itemList) == 0x50, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, entryList) == 0x68, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, itemInfo) == 0x80, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, bottomBarInfo) == 0x98, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, additionalDescription) == 0xB0, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, menuName) == 0xC8, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, buttonText) == 0xE0, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, showsItemCardName) == 0xF8, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, pad0F9) == 0xF9, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, pad0FA) == 0xFA, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, pad0FC) == 0xFC, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, filters) == 0x100, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, pad114) == 0x114, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, listEntries) == 0x118, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, customName) == 0x130, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, categories) == 0x140, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, inventoryLists) == 0x158, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, selected) == 0x170, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, craftItemPreview) == 0x1A0, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, createEffectFunctor) == 0x1A8, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, sliderEnchantmentIndex) == 0x200, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, sliderMaxMagnitude) == 0x204, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, highlightIndex) == 0x208, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, currentCategory) == 0x20C, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, enabledFilters) == 0x210, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, enchantmentCost) == 0x214, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, chargeAmount) == 0x218, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, exiting) == 0x21C, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, sliderShown) == 0x21D, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, hasHighlightedEntry) == 0x21E, "CraftingSubMenus__EnchantConstructMenu layout");
static_assert(offsetof(CraftingSubMenus__EnchantConstructMenu, pad21F) == 0x21F, "CraftingSubMenus__EnchantConstructMenu layout");
