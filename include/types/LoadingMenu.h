// LoadingMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/LoadingMenu.cpp, src/game/interface/menus/LoadingMenu_p2.cpp;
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

struct BGSLocation;
struct FxDelegate;
struct TESLoadScreen;
struct LoadingMenu;

struct UIMessage;  // classhdr: method type
struct LoadingMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LoadingMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(LoadingMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(LoadingMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(LoadingMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(LoadingMenu* self);
    /* 007 */ void (*PreDisplay)(LoadingMenu* self);
    /* 008 */ void (*RefreshPlatform)(LoadingMenu* self);
};
static_assert(sizeof(LoadingMenu_vtbl) == 0x48, "LoadingMenu vtable");

struct LoadingMenu : public IMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LoadingMenu();                      // slot 000
    virtual void Accept(FxDelegateHandler__CallbackProcessor* cbReg) override; // slot 001  retail: sub_14094b5b0
    virtual __int64 ProcessMessage(UIMessage* message /* src: GUESS (medium) */) override; // slot 004  retail: sub_14094b680

    // flat union member was: const LoadingMenu_vtbl* vtbl;                 // classhdr: vtable access

    clib::GFxValue root;                      // 30  GFxValue
    BGSLocation* currentLocation;             // 48
    bool loadingIntoInterior;                 // 50  // src: FO4_PDB (confidence: high) LoadingMenu::bLoadingIntoInterior (copied from the message data; decides how load screens are populated in both games)
    bool loadScreenShown;                     // 51  // src: FO4_PDB (confidence: medium) LoadingMenu::bLoadScreenShown (one-time guard around showing the load screen in ProcessMessage)
    uint16_t pad52;                           // 52  std::uint16_t
    uint32_t pad54;                           // 54  std::uint32_t
    clib::BSTArray<TESLoadScreen*> loadScreens; // 58  BSTArray<TESLoadScreen*>
    uint32_t numNonDefaultScreens;            // 70  std::uint32_t  // src: FO4_PDB (confidence: high) LoadingMenu::uiNumNonDefaultScreens (reset in ctor and ProcessMessage, counted by the screen filter)
    uint32_t pad74;                           // 74  std::uint32_t
    uint64_t artScreen;                       // 78  std::uint64_t  // src: FO4_PDB (confidence: high) LoadingMenu::pArtScreen (gets the randomly picked load screen in PopulateLoadScreens in both games)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_14094b4e0
    __declspec(noinline) long long Accept(void** processor /* src: GUESS (medium) */);           // sub_14094b5b0
    SKD_METHOD int ProcessMessage_14094b680(UIMessage* request /* src: GUESS (medium) */); // sub_14094b680
    SKD_METHOD LoadingMenu* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14094cac0
    SKD_METHOD void PopulateLoadScreens();              // sub_14094bee0
    SKD_METHOD LoadingMenu* Construct_14094cc20();      // sub_14094cc20
};

static_assert(sizeof(LoadingMenu) == 0x80, "LoadingMenu layout");
static_assert(offsetof(LoadingMenu, _refCount) == 0x08, "LoadingMenu layout");
static_assert(offsetof(LoadingMenu, _pad0C) == 0x0C, "LoadingMenu layout");
static_assert(offsetof(LoadingMenu, uiMovie) == 0x10, "LoadingMenu layout");
static_assert(offsetof(LoadingMenu, depthPriority) == 0x18, "LoadingMenu layout");
static_assert(offsetof(LoadingMenu, pad19) == 0x19, "LoadingMenu layout");
static_assert(offsetof(LoadingMenu, unk1A) == 0x1A, "LoadingMenu layout");
static_assert(offsetof(LoadingMenu, menuFlags) == 0x1C, "LoadingMenu layout");
static_assert(offsetof(LoadingMenu, inputContext) == 0x20, "LoadingMenu layout");
static_assert(offsetof(LoadingMenu, pad24) == 0x24, "LoadingMenu layout");
static_assert(offsetof(LoadingMenu, fxDelegate) == 0x28, "LoadingMenu layout");
static_assert(offsetof(LoadingMenu, root) == 0x30, "LoadingMenu layout");
static_assert(offsetof(LoadingMenu, currentLocation) == 0x48, "LoadingMenu layout");
static_assert(offsetof(LoadingMenu, loadingIntoInterior) == 0x50, "LoadingMenu layout");
static_assert(offsetof(LoadingMenu, loadScreenShown) == 0x51, "LoadingMenu layout");
static_assert(offsetof(LoadingMenu, pad52) == 0x52, "LoadingMenu layout");
static_assert(offsetof(LoadingMenu, pad54) == 0x54, "LoadingMenu layout");
static_assert(offsetof(LoadingMenu, loadScreens) == 0x58, "LoadingMenu layout");
static_assert(offsetof(LoadingMenu, numNonDefaultScreens) == 0x70, "LoadingMenu layout");
static_assert(offsetof(LoadingMenu, pad74) == 0x74, "LoadingMenu layout");
static_assert(offsetof(LoadingMenu, artScreen) == 0x78, "LoadingMenu layout");
