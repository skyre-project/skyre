// InventoryMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/InventoryMenu/InventoryMenu.cpp, src/game/interface/menus/InventoryMenu/InventoryMenu_p2.cpp, src/game/interface/menus/InventoryMenu/InventoryMenu_p3.cpp, src/game/interface/menus/InventoryMenu/InventoryMenu_p4.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BottomBar;
struct ItemCard;
struct ItemList;
struct TESBoundObject;
struct InventoryMenu;

struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct UIMessage;  // classhdr: method type
struct InventoryChanges;  // classhdr: method type
struct InventoryMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(InventoryMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(InventoryMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(InventoryMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(InventoryMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(InventoryMenu* self);
    /* 007 */ void (*PreDisplay)(InventoryMenu* self);
    /* 008 */ void (*RefreshPlatform)(InventoryMenu* self);
};
static_assert(sizeof(InventoryMenu_vtbl) == 0x48, "InventoryMenu vtable");

struct FxDelegateArgs;  // classhdr: method type
struct InventoryEntryData;  // classhdr: method type
struct InventoryMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~InventoryMenu();                    // slot 000
    virtual SKD_METHOD void Accept(FxDelegateHandler__CallbackProcessor* a2__p); // slot 001  sub_140943850
    virtual void PostCreate();                          // slot 002
    virtual void MovieLoaded();                         // slot 003  signature unknown
    virtual SKD_METHOD unsigned int ProcessMessage(UIMessage* msg /* src: GUESS (high) */); // slot 004  sub_140942b80
    virtual void AdvanceMovie(float interval, uint32_t currentTime); // slot 005
    virtual SKD_METHOD long long PostDisplay();         // slot 006  sub_140943810
    virtual void PreDisplay();                          // slot 007
    virtual void RefreshPlatform();                     // slot 008

    // flat union member was: const InventoryMenu_vtbl* vtbl;               // classhdr: vtable access

    uint32_t _refCount;                       // 08  volatile std::uint32_t
    uint32_t _pad0C;                          // 0C  std::uint32_t
    void* uiMovie;                            // 10  GPtr<GFxMovieView>
    int8_t depthPriority;                     // 18  std::int8_t
    uint8_t pad19;                            // 19  std::uint8_t
    uint8_t unk1A;                            // 1A  std::uint8_t
    unsigned char _pad_1B[0x1];
    uint32_t menuFlags;                       // 1C  REX::TEnumSet<UI_MENU_FLAGS, std::uint32_t>
    uint32_t inputContext;                    // 20  REX::TEnumSet<Context, std::uint32_t>
    uint32_t pad24;                           // 24  std::uint32_t
    void* fxDelegate;                         // 28  GPtr<FxDelegate>
    clib::GFxValue root;                      // 30  GFxValue
    ItemList* itemList;                       // 48
    ItemCard* itemCard;                       // 50
    BottomBar* bottomBar;                     // 58
    clib::BSTArray<TESBoundObject*> pendingUpdateObjects; // 60  BSTArray<TESBoundObject*>
    uint8_t unk78;                            // 78  std::uint8_t
    uint8_t pad79;                            // 79  std::uint8_t
    uint16_t pad7A;                           // 7A  std::uint16_t
    uint32_t sortMode;                        // 7C  std::uint32_t  // src: GUESS (confidence: high) (the sort buttons set it to 1 to 4; RefreshItemList picks its comparator by it)
    bool pcControlsReady;                     // 80
    uint8_t isClosing;                        // 81  std::uint8_t  // src: GUESS (confidence: medium) (set by CloseTweenMenu; user events are ignored afterwards)
    uint16_t pad82;                           // 82  std::uint16_t
    uint32_t pad84;                           // 84  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Construct();                   // sub_140942900
    SKD_METHOD void Destruct();                         // sub_140942a90
    SKD_METHOD void RefreshBottomBar();                 // sub_1409451e0
    SKD_METHOD void RefreshItemList();                  // sub_1409452b0
    SKD_METHOD void FlushPendingUpdates();              // sub_1409458f0
    SKD_METHOD InventoryMenu* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_140946460
    SKD_METHOD long long PerformPartialUpdate();        // sub_1409457b0
    SKD_METHOD void DoItemSelect(long long equipSlot /* src: GUESS (medium) */);         // sub_140945bf0
    SKD_METHOD void RefreshItemList_140945fe0(InventoryChanges* changes /* src: GUESS (medium) */); // sub_140945fe0
    static SKD_METHOD long long ItemSelect(FxDelegateArgs* self /* src: GUESS (low) */); // sub_140943f20
    static SKD_METHOD void ItemDrop(FxDelegateArgs* self /* src: GUESS (medium) */); // sub_140943fb0
    static SKD_METHOD void ShowSoulGemList(FxDelegateArgs* self /* src: GUESS (low) */); // sub_1409440d0
    static SKD_METHOD void ItemCardListCallback(FxDelegateArgs* self); // sub_140944590
    static SKD_METHOD long long QuantitySliderOpen(FxDelegateArgs* self /* src: GUESS (medium) */); // sub_140944910
    SKD_METHOD void SetCategoriesList();                // sub_140945050
    SKD_METHOD InventoryEntryData* ToggleFavorite();    // sub_140945ae0
    SKD_METHOD void RestoreSavedIndices();              // sub_140945e20
    static SKD_METHOD InventoryMenu* Create();          // sub_140946710
    SKD_METHOD void UpdateItem3D();                     // sub_140943d00
    SKD_METHOD void RequestItemCardInfo();              // sub_140943d80
    SKD_METHOD void CloseTweenMenu();                   // sub_140943ed0
};

static_assert(sizeof(InventoryMenu) == 0x88, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, _refCount) == 0x08, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, _pad0C) == 0x0C, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, uiMovie) == 0x10, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, depthPriority) == 0x18, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, pad19) == 0x19, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, unk1A) == 0x1A, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, menuFlags) == 0x1C, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, inputContext) == 0x20, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, pad24) == 0x24, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, fxDelegate) == 0x28, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, root) == 0x30, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, itemList) == 0x48, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, itemCard) == 0x50, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, bottomBar) == 0x58, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, pendingUpdateObjects) == 0x60, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, unk78) == 0x78, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, pad79) == 0x79, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, pad7A) == 0x7A, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, sortMode) == 0x7C, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, pcControlsReady) == 0x80, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, isClosing) == 0x81, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, pad82) == 0x82, "InventoryMenu layout");
static_assert(offsetof(InventoryMenu, pad84) == 0x84, "InventoryMenu layout");
