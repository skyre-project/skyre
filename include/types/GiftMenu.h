// GiftMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/GiftMenu/GiftMenu.cpp, src/game/interface/menus/GiftMenu/GiftMenu_p2.cpp;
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

struct ItemCard;
struct ItemList;
struct GiftMenu;

struct UIMessage;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct GiftMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GiftMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(GiftMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(GiftMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(GiftMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(GiftMenu* self);
    /* 007 */ void (*PreDisplay)(GiftMenu* self);
    /* 008 */ void (*RefreshPlatform)(GiftMenu* self);
};
static_assert(sizeof(GiftMenu_vtbl) == 0x48, "GiftMenu vtable");

struct FxDelegateArgs;  // classhdr: method type
struct GiftMenu : public IMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GiftMenu();                         // slot 000
    virtual void Accept(FxDelegateHandler__CallbackProcessor* cbReg) override; // slot 001  retail: sub_14092f6b0
    virtual SKD_METHOD __int64 ProcessMessage(UIMessage* a2 /* src: GUESS (medium) message payload */) override; // slot 004  sub_14092ed20
    virtual void PostDisplay() override;                // slot 006  retail: sub_14092f670

    // flat union member was: const GiftMenu_vtbl* vtbl;                    // classhdr: vtable access

    clib::GFxValue root;                      // 30  GFxValue
    ItemList* itemList;                       // 48
    ItemCard* itemCard;                       // 50
    clib::BSTArray<void*> changedObjects;     // 58  BSTArray<void*>  // src: GUESS (confidence: high) (sorted array of changed objects; UpdateItemList refreshes just these, then frees it)
    int32_t totalValueTransferred;            // 70  std::int32_t
    uint32_t sortType;                        // 74  std::uint32_t  // src: GUESS (confidence: high) (set by the sort by name, weight and value events; UpdateItemList switches on it)
    bool pcControlsReady;                     // 78
    uint8_t pad79;                            // 79  std::uint8_t
    uint16_t pad7A;                           // 7A  std::uint16_t
    uint32_t pad7C;                           // 7C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD GiftMenu* Construct();                   // sub_14092eb30
    SKD_METHOD void Destruct();                         // sub_14092ec70
    SKD_METHOD long long PostDisplay_14092f670();       // sub_14092f670
    SKD_METHOD void OpenMenu_Impl(TESObjectREFR* srcObj /* src: GUESS (low) */, void** refHandle /* src: GUESS (low) */, void* cbData /* src: GUESS (low) */, char flag /* src: GUESS (medium) */); // sub_140930040
    SKD_METHOD void SetCategoriesList();                // sub_140930100
    SKD_METHOD void BindTargetInventoryChanges();       // sub_140930840
    static SKD_METHOD void ItemSelect(FxDelegateArgs* self /* src: GUESS (medium) */); // sub_14092fb30
    SKD_METHOD void UpdatePlayerInfo();                 // sub_140930290
    static SKD_METHOD GiftMenu* Create();               // sub_140931020
    SKD_METHOD void UpdateItemList();                   // sub_140930390
    SKD_METHOD void UpdateItem3D();                     // sub_14092f9b0
    SKD_METHOD long long QuantitySliderOpen();          // sub_14092ff80
    SKD_METHOD void RequestItemCardInfo();              // sub_14092fa10
    SKD_METHOD void ZoomItemModel();                    // sub_14092fd90
};

static_assert(sizeof(GiftMenu) == 0x80, "GiftMenu layout");
static_assert(offsetof(GiftMenu, _refCount) == 0x08, "GiftMenu layout");
static_assert(offsetof(GiftMenu, _pad0C) == 0x0C, "GiftMenu layout");
static_assert(offsetof(GiftMenu, uiMovie) == 0x10, "GiftMenu layout");
static_assert(offsetof(GiftMenu, depthPriority) == 0x18, "GiftMenu layout");
static_assert(offsetof(GiftMenu, pad19) == 0x19, "GiftMenu layout");
static_assert(offsetof(GiftMenu, unk1A) == 0x1A, "GiftMenu layout");
static_assert(offsetof(GiftMenu, menuFlags) == 0x1C, "GiftMenu layout");
static_assert(offsetof(GiftMenu, inputContext) == 0x20, "GiftMenu layout");
static_assert(offsetof(GiftMenu, pad24) == 0x24, "GiftMenu layout");
static_assert(offsetof(GiftMenu, fxDelegate) == 0x28, "GiftMenu layout");
static_assert(offsetof(GiftMenu, root) == 0x30, "GiftMenu layout");
static_assert(offsetof(GiftMenu, itemList) == 0x48, "GiftMenu layout");
static_assert(offsetof(GiftMenu, itemCard) == 0x50, "GiftMenu layout");
static_assert(offsetof(GiftMenu, changedObjects) == 0x58, "GiftMenu layout");
static_assert(offsetof(GiftMenu, totalValueTransferred) == 0x70, "GiftMenu layout");
static_assert(offsetof(GiftMenu, sortType) == 0x74, "GiftMenu layout");
static_assert(offsetof(GiftMenu, pcControlsReady) == 0x78, "GiftMenu layout");
static_assert(offsetof(GiftMenu, pad79) == 0x79, "GiftMenu layout");
static_assert(offsetof(GiftMenu, pad7A) == 0x7A, "GiftMenu layout");
static_assert(offsetof(GiftMenu, pad7C) == 0x7C, "GiftMenu layout");
