// BarterMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/BarterMenu/BarterMenu.cpp;
// keep it in step with the class file.
// REAL BASES: IMenu at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMenu=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMenu.h"

struct BottomBar;
struct ItemCard;
struct ItemList;
struct BarterMenu;

struct UIMessage;  // classhdr: method type
struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct BarterMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BarterMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(BarterMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(BarterMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(BarterMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(BarterMenu* self);
    /* 007 */ void (*PreDisplay)(BarterMenu* self);
    /* 008 */ void (*RefreshPlatform)(BarterMenu* self);
};
static_assert(sizeof(BarterMenu_vtbl) == 0x48, "BarterMenu vtable");

struct BarterMenu : public IMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BarterMenu();                       // slot 000
    virtual SKD_METHOD void Accept(FxDelegateHandler__CallbackProcessor* a2__p) override; // slot 001  sub_140901060
    virtual SKD_METHOD __int64 ProcessMessage(UIMessage* a2) override; // slot 004  sub_140900580
    virtual void PostDisplay() override;                // slot 006  retail: sub_140901020

    // flat union member was: const BarterMenu_vtbl* vtbl;                  // classhdr: vtable access

    ItemList* itemList;                       // 30
    ItemCard* itemCard;                       // 38
    BottomBar* bottomBar;                     // 40
    clib::GFxValue root;                      // 48  GFxValue
    uint64_t selectedItem;                    // 60  std::uint64_t  // src: GUESS (confidence: low) (start of the search record used to find the selected item)
    uint64_t unk68;                           // 68  std::uint64_t
    uint64_t unk70;                           // 70  std::uint64_t
    uint8_t unk78;                            // 78  std::uint8_t
    uint8_t pad79;                            // 79  std::uint8_t
    uint16_t pad7A;                           // 7A  std::uint16_t
    uint32_t pad7C;                           // 7C  std::uint32_t
    clib::BV_BarterMenu_unk80 pendingRefreshItems; // 80  BSTArray<void*> (view: our accesses)  // src: GUESS (confidence: medium) (item list filled by update messages, consumed by the item list refresh)
    int32_t playerGold;                       // 90  std::int32_t
    int32_t merchantGold;                     // 94  std::int32_t
    uint32_t playerLevel;                     // 98  std::uint32_t  // src: GUESS (confidence: medium) (stores the player level sent to UpdatePlayerInfo)
    uint32_t vendorGold;                      // 9C  std::uint32_t  // src: GUESS (confidence: medium) (shown as the amount in the sNotEnoughVendorGold warning)
    uint32_t sortMode;                        // A0  std::uint32_t  // src: GUESS (confidence: high) (toggled by the name, weight and value sort events)
    bool pcControlsReady;                     // A4
    uint8_t padA5;                            // A5  std::uint8_t
    uint16_t padA6;                           // A6  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BarterMenu* Construct();                 // sub_140900350
    SKD_METHOD void Destruct();                         // sub_1409004c0
    SKD_METHOD long long PostDisplay_140901020();       // sub_140901020
    SKD_METHOD bool OpenMenu();                         // sub_140901cc0
    SKD_METHOD void UpdatePlayerInfo();                 // sub_140901f10
    SKD_METHOD BarterMenu* DeletingDtor(uint32_t flags /* src: GUESS (medium) */);       // sub_140904bb0
    SKD_METHOD long long SetCategoriesList();           // sub_140901d20
    static SKD_METHOD BarterMenu* Create();             // sub_140905050
    SKD_METHOD void UpdateItem3D();                     // sub_140901360
    SKD_METHOD void GetRawDealWarningString();          // sub_140901840
    SKD_METHOD void ZoomItemModel();                    // sub_140901a30
    SKD_METHOD long long QuantitySliderOpen();          // sub_140901c20
};

static_assert(sizeof(BarterMenu) == 0xA8, "BarterMenu layout");
static_assert(offsetof(BarterMenu, _refCount) == 0x08, "BarterMenu layout");
static_assert(offsetof(BarterMenu, _pad0C) == 0x0C, "BarterMenu layout");
static_assert(offsetof(BarterMenu, uiMovie) == 0x10, "BarterMenu layout");
static_assert(offsetof(BarterMenu, depthPriority) == 0x18, "BarterMenu layout");
static_assert(offsetof(BarterMenu, pad19) == 0x19, "BarterMenu layout");
static_assert(offsetof(BarterMenu, unk1A) == 0x1A, "BarterMenu layout");
static_assert(offsetof(BarterMenu, menuFlags) == 0x1C, "BarterMenu layout");
static_assert(offsetof(BarterMenu, inputContext) == 0x20, "BarterMenu layout");
static_assert(offsetof(BarterMenu, pad24) == 0x24, "BarterMenu layout");
static_assert(offsetof(BarterMenu, fxDelegate) == 0x28, "BarterMenu layout");
static_assert(offsetof(BarterMenu, itemList) == 0x30, "BarterMenu layout");
static_assert(offsetof(BarterMenu, itemCard) == 0x38, "BarterMenu layout");
static_assert(offsetof(BarterMenu, bottomBar) == 0x40, "BarterMenu layout");
static_assert(offsetof(BarterMenu, root) == 0x48, "BarterMenu layout");
static_assert(offsetof(BarterMenu, selectedItem) == 0x60, "BarterMenu layout");
static_assert(offsetof(BarterMenu, unk68) == 0x68, "BarterMenu layout");
static_assert(offsetof(BarterMenu, unk70) == 0x70, "BarterMenu layout");
static_assert(offsetof(BarterMenu, unk78) == 0x78, "BarterMenu layout");
static_assert(offsetof(BarterMenu, pad79) == 0x79, "BarterMenu layout");
static_assert(offsetof(BarterMenu, pad7A) == 0x7A, "BarterMenu layout");
static_assert(offsetof(BarterMenu, pad7C) == 0x7C, "BarterMenu layout");
static_assert(offsetof(BarterMenu, pendingRefreshItems) == 0x80, "BarterMenu layout");
static_assert(offsetof(BarterMenu, playerGold) == 0x90, "BarterMenu layout");
static_assert(offsetof(BarterMenu, merchantGold) == 0x94, "BarterMenu layout");
static_assert(offsetof(BarterMenu, playerLevel) == 0x98, "BarterMenu layout");
static_assert(offsetof(BarterMenu, vendorGold) == 0x9C, "BarterMenu layout");
static_assert(offsetof(BarterMenu, sortMode) == 0xA0, "BarterMenu layout");
static_assert(offsetof(BarterMenu, pcControlsReady) == 0xA4, "BarterMenu layout");
static_assert(offsetof(BarterMenu, padA5) == 0xA5, "BarterMenu layout");
static_assert(offsetof(BarterMenu, padA6) == 0xA6, "BarterMenu layout");
