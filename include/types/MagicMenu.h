// MagicMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/MagicMenu/MagicMenu.cpp, src/game/interface/menus/MagicMenu/MagicMenu_p2.cpp;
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
struct MagicItemList;
struct MagicMenu;

struct UIMessage;  // classhdr: method type
struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct MagicMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MagicMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(MagicMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(MagicMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(MagicMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(MagicMenu* self);
    /* 007 */ void (*PreDisplay)(MagicMenu* self);
    /* 008 */ void (*RefreshPlatform)(MagicMenu* self);
};
static_assert(sizeof(MagicMenu_vtbl) == 0x48, "MagicMenu vtable");

struct FxDelegateArgs;  // classhdr: method type
struct MagicMenu : public IMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MagicMenu();                        // slot 000
    virtual SKD_METHOD void Accept(FxDelegateHandler__CallbackProcessor* processor /* src: GUESS (high) */) override; // slot 001  sub_140952d10
    virtual SKD_METHOD __int64 ProcessMessage(UIMessage* message /* src: GUESS (high) */) override; // slot 004  sub_140952080
    virtual void PostDisplay() override;                // slot 006  retail: sub_140952cd0

    // flat union member was: const MagicMenu_vtbl* vtbl;                   // classhdr: vtable access

    MagicItemList* itemList;                  // 30
    ItemCard* itemCard;                       // 38
    BottomBar* bottomBar;                     // 40
    clib::GFxValue root;                      // 48  GFxValue
    bool pcControlsReady;                     // 60
    uint8_t pad61;                            // 61  std::uint8_t
    uint16_t pad62;                           // 62  std::uint16_t
    uint32_t pad64;                           // 64  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_140951e90
    SKD_METHOD void Destruct();                         // sub_140951fe0
    SKD_METHOD long long PostDisplay_140952cd0();       // sub_140952cd0
    SKD_METHOD void PopulateCategoriesList();           // sub_1409539a0
    SKD_METHOD void SelectCategory(double categoryIndex /* src: GUESS (low) */, void* target /* src: GUESS (low) */); // sub_140954950
    __declspec(noinline) MagicMenu* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140956600
    SKD_METHOD void UpdatePlayerInfo();                 // sub_140954220
    SKD_METHOD void RebuildAddSpellList();              // sub_1409542f0
    static SKD_METHOD void RequestItemCardInfo(FxDelegateArgs* self); // sub_140953070
    static SKD_METHOD void DisabledItemSelect(FxDelegateArgs* self /* src: GUESS (medium) */); // sub_140953660
    SKD_METHOD __int64 SpendSoul();                     // sub_140953800
    SKD_METHOD void ToggleFavorite();                   // sub_140954710
    SKD_METHOD void RestoreIndices();                   // sub_1409547b0
    static SKD_METHOD MagicMenu* Create();              // sub_140956a60
    SKD_METHOD void UpdateItem3D();                     // sub_140953010
    SKD_METHOD void ShowShoutFail();                    // sub_1409536f0
};

static_assert(sizeof(MagicMenu) == 0x68, "MagicMenu layout");
static_assert(offsetof(MagicMenu, _refCount) == 0x08, "MagicMenu layout");
static_assert(offsetof(MagicMenu, _pad0C) == 0x0C, "MagicMenu layout");
static_assert(offsetof(MagicMenu, uiMovie) == 0x10, "MagicMenu layout");
static_assert(offsetof(MagicMenu, depthPriority) == 0x18, "MagicMenu layout");
static_assert(offsetof(MagicMenu, pad19) == 0x19, "MagicMenu layout");
static_assert(offsetof(MagicMenu, unk1A) == 0x1A, "MagicMenu layout");
static_assert(offsetof(MagicMenu, menuFlags) == 0x1C, "MagicMenu layout");
static_assert(offsetof(MagicMenu, inputContext) == 0x20, "MagicMenu layout");
static_assert(offsetof(MagicMenu, pad24) == 0x24, "MagicMenu layout");
static_assert(offsetof(MagicMenu, fxDelegate) == 0x28, "MagicMenu layout");
static_assert(offsetof(MagicMenu, itemList) == 0x30, "MagicMenu layout");
static_assert(offsetof(MagicMenu, itemCard) == 0x38, "MagicMenu layout");
static_assert(offsetof(MagicMenu, bottomBar) == 0x40, "MagicMenu layout");
static_assert(offsetof(MagicMenu, root) == 0x48, "MagicMenu layout");
static_assert(offsetof(MagicMenu, pcControlsReady) == 0x60, "MagicMenu layout");
static_assert(offsetof(MagicMenu, pad61) == 0x61, "MagicMenu layout");
static_assert(offsetof(MagicMenu, pad62) == 0x62, "MagicMenu layout");
static_assert(offsetof(MagicMenu, pad64) == 0x64, "MagicMenu layout");
