// FavoritesMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/FavoritesMenu/FavoritesMenu.cpp;
// keep it in step with the class file.
// REAL BASES: IMenu at 00, MenuEventHandler at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMenu=0, MenuEventHandler=30
// inherit.py: was _refCount_38 -> BSIntrusiveRefCounted::_refCount
// inherit.py: was __vftable_MenuEventHandler_ -> the vtable pointer of base MenuEventHandler at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMenu.h"
#include "types/MenuEventHandler.h"

struct FavoritesMenu;

struct UIMessage;  // classhdr: method type
struct FavoritesMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FavoritesMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(FavoritesMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(FavoritesMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(FavoritesMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(FavoritesMenu* self);
    /* 007 */ void (*PreDisplay)(FavoritesMenu* self);
    /* 008 */ void (*RefreshPlatform)(FavoritesMenu* self);
};
static_assert(sizeof(FavoritesMenu_vtbl) == 0x48, "FavoritesMenu vtable");

struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct FavoritesMenu : public IMenu, public MenuEventHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FavoritesMenu();                    // slot 000
    virtual void Accept(FxDelegateHandler__CallbackProcessor* cbReg) override; // slot 001  retail: sub_14092cb20
    virtual __int64 ProcessMessage(UIMessage* message /* src: GUESS (medium) */) override; // slot 004  retail: sub_14092c8f0

    // flat union member was: const FavoritesMenu_vtbl* vtbl;               // classhdr: vtable access

    using IMenu::_refCount;                  // inherit.py: the flat header's `_refCount` (other bases have the name too)

    clib::GFxValue root;                      // 40  GFxValue
    clib::BSTArray<void> favorites;           // 58  BSTArray<Entry>
    uint8_t unk70;                            // 70  std::uint8_t
    uint8_t isRefreshPending;                 // 71  std::uint8_t  // src: GUESS (confidence: low) (set after unfavoriting, blocks input until the list is refreshed)
    bool pcControlsReady;                     // 72
    bool isVampire;                           // 73
    uint32_t pad74;                           // 74  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD FavoritesMenu* Construct();              // sub_14092c660
    SKD_METHOD int ProcessMessage_14092c8f0(UIMessage* message /* src: GUESS (medium) */); // sub_14092c8f0
    SKD_METHOD bool CanProcess(void* event /* src: GUESS (medium) */);           // sub_14092cd50
    SKD_METHOD unsigned int ProcessButton(char* params /* src: GUESS (medium) */);   // sub_14092cda0
    SKD_METHOD char ProcessKinect_14092ce30(void* a_event /* src: GUESS (high) */);    // sub_14092ce30
    SKD_METHOD FavoritesMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14092e930
    SKD_METHOD long long Accept_14092cb20(FxDelegateHandler__CallbackProcessor* processor /* src: GUESS (medium) */); // sub_14092cb20
    static SKD_METHOD bool UseHotkeyItem(unsigned char hotkeySlot /* src: GUESS (medium) */, long long equipSlot /* src: GUESS (medium) */); // sub_14092d0d0
    SKD_METHOD void CleanupFavorites();                 // sub_14092d7a0
    SKD_METHOD void FadeDone();                         // sub_14092cc30
    SKD_METHOD void ItemSelect();                       // sub_14092ccd0
};

static_assert(sizeof(FavoritesMenu) == 0x78, "FavoritesMenu layout");
static_assert(offsetof(FavoritesMenu, _refCount) == 0x08, "FavoritesMenu layout");
static_assert(offsetof(FavoritesMenu, _pad0C) == 0x0C, "FavoritesMenu layout");
static_assert(offsetof(FavoritesMenu, uiMovie) == 0x10, "FavoritesMenu layout");
static_assert(offsetof(FavoritesMenu, depthPriority) == 0x18, "FavoritesMenu layout");
static_assert(offsetof(FavoritesMenu, pad19) == 0x19, "FavoritesMenu layout");
static_assert(offsetof(FavoritesMenu, unk1A) == 0x1A, "FavoritesMenu layout");
static_assert(offsetof(FavoritesMenu, menuFlags) == 0x1C, "FavoritesMenu layout");
static_assert(offsetof(FavoritesMenu, inputContext) == 0x20, "FavoritesMenu layout");
static_assert(offsetof(FavoritesMenu, pad24) == 0x24, "FavoritesMenu layout");
static_assert(offsetof(FavoritesMenu, fxDelegate) == 0x28, "FavoritesMenu layout");
// inherit.py: base MenuEventHandler at 0x30 (was offsetof(FavoritesMenu, __vftable_MenuEventHandler_); `inherit.py verify` checks it)
static_assert(offsetof(FavoritesMenu, BSIntrusiveRefCounted::_refCount) == 0x38, "FavoritesMenu layout");
static_assert(offsetof(FavoritesMenu, registered) == 0x3C, "FavoritesMenu layout");
static_assert(offsetof(FavoritesMenu, unk0D) == 0x3D, "FavoritesMenu layout");
static_assert(offsetof(FavoritesMenu, pad0E) == 0x3E, "FavoritesMenu layout");
static_assert(offsetof(FavoritesMenu, root) == 0x40, "FavoritesMenu layout");
static_assert(offsetof(FavoritesMenu, favorites) == 0x58, "FavoritesMenu layout");
static_assert(offsetof(FavoritesMenu, unk70) == 0x70, "FavoritesMenu layout");
static_assert(offsetof(FavoritesMenu, isRefreshPending) == 0x71, "FavoritesMenu layout");
static_assert(offsetof(FavoritesMenu, pcControlsReady) == 0x72, "FavoritesMenu layout");
static_assert(offsetof(FavoritesMenu, isVampire) == 0x73, "FavoritesMenu layout");
static_assert(offsetof(FavoritesMenu, pad74) == 0x74, "FavoritesMenu layout");
