// CraftingSubMenus::CraftingSubMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/CraftingSubMenus/CraftingSubMenus__CraftingSubMenu.cpp;
// keep it in step with the class file.
// REAL BASES: FxDelegateHandler at 00, BSTEventSink<TESFurnitureEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESFurnitureEvent>) at 10 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at FxDelegateHandler=0, BSTEventSink<TESFurnitureEvent>=10
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<TESFurnitureEvent> at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/FxDelegateHandler.h"
#include "types/BSTEvent.h"

struct BottomBar;
struct ItemCard;
struct TESFurniture;
struct CraftingSubMenus__CraftingSubMenu;

struct TESFurnitureEvent;  // classhdr: method type
struct CraftingSubMenus__CraftingSubMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CraftingSubMenus__CraftingSubMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(CraftingSubMenus__CraftingSubMenu* self, void* cbReg);
    /* 002 */ void (*UpdateSmithingList)(CraftingSubMenus__CraftingSubMenu* self);
    /* 003 */ void* Unk_03;
    /* 004 */ bool (*HasItemPreview)(CraftingSubMenus__CraftingSubMenu* self);
    /* 005 */ bool (*ProcessUserEvent)(CraftingSubMenus__CraftingSubMenu* self, void* control);
    /* 006 */ void (*UpdateConstructibleList)(CraftingSubMenus__CraftingSubMenu* self);
    /* 007 */ void (*SetItemCardInfo)(CraftingSubMenus__CraftingSubMenu* self, ItemCard* itemCard);
};
static_assert(sizeof(CraftingSubMenus__CraftingSubMenu_vtbl) == 0x40, "CraftingSubMenus__CraftingSubMenu vtable");

struct CraftingSubMenus__CraftingSubMenu : public FxDelegateHandler, public BSTEventSinkT<TESFurnitureEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CraftingSubMenus__CraftingSubMenu(); // slot 000
    virtual void UpdateSmithingList();                  // slot 002
    virtual void Unk_03();                              // slot 003  signature unknown
    virtual bool HasItemPreview();                      // slot 004
    virtual bool ProcessUserEvent(void* control);       // slot 005
    virtual void UpdateConstructibleList();             // slot 006
    virtual void SetItemCardInfo(ItemCard* itemCard);   // slot 007

    // flat union member was: const CraftingSubMenus__CraftingSubMenu_vtbl* vtbl; // classhdr: vtable access

    void* view;                               // 18  GPtr<GFxMovieView>
    TESFurniture* furniture;                  // 20
    ItemCard* itemCard;                       // 28
    BottomBar* bottomBar;                     // 30
    clib::GFxValue craftingMenu;              // 38  GFxValue
    clib::GFxValue itemList;                  // 50  GFxValue
    clib::GFxValue entryList;                 // 68  GFxValue
    clib::GFxValue itemInfo;                  // 80  GFxValue
    clib::GFxValue bottomBarInfo;             // 98  GFxValue
    clib::GFxValue additionalDescription;     // B0  GFxValue
    clib::GFxValue menuName;                  // C8  GFxValue
    clib::GFxValue buttonText;                // E0  GFxValue
    bool showsItemCardName;                   // F8  // src: GUESS (confidence: medium) (when false, UpdateItemInfo deletes the "name" member of the item card)
    uint8_t pad0F9;                           // F9  std::uint8_t
    uint16_t pad0FA;                          // FA  std::uint16_t
    uint32_t pad0FC;                          // FC  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) CraftingSubMenus__CraftingSubMenu* CraftingSubMenu(long long* movieRef /* src: GUESS (high) */, long long ctxArg /* src: GUESS (medium) */, long long nameArg /* src: GUESS (medium) */); // sub_14091abb0
    __declspec(noinline) void Destruct_14091c1f0();     // sub_14091c1f0
    SKD_METHOD CraftingSubMenus__CraftingSubMenu* Destruct_14091d420(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14091d420
    SKD_METHOD void UpdateCraftingInfo(unsigned actorValueIndex /* src: GUESS (medium) */); // sub_140922000
    SKD_METHOD void SetMenuDescription(void* arg__p);   // sub_1409264c0
    SKD_METHOD void UpdateItemInfo();                   // sub_1409283d0
    virtual SKD_METHOD BSEventNotifyControl ProcessEvent(const TESFurnitureEvent* record_ /* src: GUESS (medium) */, BSTEventSourceT<TESFurnitureEvent>* a_eventSource) override; // base BSTEventSink<TESFurnitureEvent> at 10, slot 001  sub_1409248e0
};

static_assert(sizeof(CraftingSubMenus__CraftingSubMenu) == 0x100, "CraftingSubMenus__CraftingSubMenu layout");
static_assert(offsetof(CraftingSubMenus__CraftingSubMenu, _refCount) == 0x08, "CraftingSubMenus__CraftingSubMenu layout");
static_assert(offsetof(CraftingSubMenus__CraftingSubMenu, _pad0C) == 0x0C, "CraftingSubMenus__CraftingSubMenu layout");
// inherit.py: base BSTEventSink<TESFurnitureEvent> at 0x10 (was offsetof(CraftingSubMenus__CraftingSubMenu, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(CraftingSubMenus__CraftingSubMenu, view) == 0x18, "CraftingSubMenus__CraftingSubMenu layout");
static_assert(offsetof(CraftingSubMenus__CraftingSubMenu, furniture) == 0x20, "CraftingSubMenus__CraftingSubMenu layout");
static_assert(offsetof(CraftingSubMenus__CraftingSubMenu, itemCard) == 0x28, "CraftingSubMenus__CraftingSubMenu layout");
static_assert(offsetof(CraftingSubMenus__CraftingSubMenu, bottomBar) == 0x30, "CraftingSubMenus__CraftingSubMenu layout");
static_assert(offsetof(CraftingSubMenus__CraftingSubMenu, craftingMenu) == 0x38, "CraftingSubMenus__CraftingSubMenu layout");
static_assert(offsetof(CraftingSubMenus__CraftingSubMenu, itemList) == 0x50, "CraftingSubMenus__CraftingSubMenu layout");
static_assert(offsetof(CraftingSubMenus__CraftingSubMenu, entryList) == 0x68, "CraftingSubMenus__CraftingSubMenu layout");
static_assert(offsetof(CraftingSubMenus__CraftingSubMenu, itemInfo) == 0x80, "CraftingSubMenus__CraftingSubMenu layout");
static_assert(offsetof(CraftingSubMenus__CraftingSubMenu, bottomBarInfo) == 0x98, "CraftingSubMenus__CraftingSubMenu layout");
static_assert(offsetof(CraftingSubMenus__CraftingSubMenu, additionalDescription) == 0xB0, "CraftingSubMenus__CraftingSubMenu layout");
static_assert(offsetof(CraftingSubMenus__CraftingSubMenu, menuName) == 0xC8, "CraftingSubMenus__CraftingSubMenu layout");
static_assert(offsetof(CraftingSubMenus__CraftingSubMenu, buttonText) == 0xE0, "CraftingSubMenus__CraftingSubMenu layout");
static_assert(offsetof(CraftingSubMenus__CraftingSubMenu, showsItemCardName) == 0xF8, "CraftingSubMenus__CraftingSubMenu layout");
static_assert(offsetof(CraftingSubMenus__CraftingSubMenu, pad0F9) == 0xF9, "CraftingSubMenus__CraftingSubMenu layout");
static_assert(offsetof(CraftingSubMenus__CraftingSubMenu, pad0FA) == 0xFA, "CraftingSubMenus__CraftingSubMenu layout");
static_assert(offsetof(CraftingSubMenus__CraftingSubMenu, pad0FC) == 0xFC, "CraftingSubMenus__CraftingSubMenu layout");
