// TweenMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/TweenMenu/TweenMenu.cpp;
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

struct TweenMenu;

struct TweenMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TweenMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(TweenMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(TweenMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(TweenMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(TweenMenu* self);
    /* 007 */ void (*PreDisplay)(TweenMenu* self);
    /* 008 */ void (*RefreshPlatform)(TweenMenu* self);
};
static_assert(sizeof(TweenMenu_vtbl) == 0x48, "TweenMenu vtable");

struct IMenu;  // classhdr: method type
struct TweenMenu : public IMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TweenMenu();                        // slot 000
    virtual void Accept(FxDelegateHandler__CallbackProcessor* cbReg) override; // slot 001  retail: sub_140988290
    virtual SKD_METHOD __int64 ProcessMessage(UIMessage* a2) override; // slot 004  sub_140987c00
    virtual void PostDisplay() override;                // slot 006  retail: sub_140988250

    // flat union member was: const TweenMenu_vtbl* vtbl;                   // classhdr: vtable access

    clib::BSTArray<clib::PerkData> perkData;  // 30  BSTArray<PerkData>
    float storedKeyRepeatShort;               // 48
    float storedKeyRepeatLong;                // 4C

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_140987ba0
    SKD_METHOD long long PostDisplay_140988250();       // sub_140988250
    SKD_METHOD TweenMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140988f20
    SKD_METHOD IMenu* Construct_140987ac0();            // sub_140987ac0
    SKD_METHOD void Accept_140988290(void* a2__p);      // sub_140988290
    static SKD_METHOD void OpenAnimFinished();          // sub_1409884d0
    SKD_METHOD void StartMenuOpenAnim();                // sub_140988710
    static SKD_METHOD void OpenHighlightedMenu(TweenMenu* self, int action /* src: GUESS (medium) */); // sub_140988ba0
    SKD_METHOD void ResetKeyRepeatSettings();           // sub_140988b40
};

static_assert(sizeof(TweenMenu) == 0x50, "TweenMenu layout");
static_assert(offsetof(TweenMenu, _refCount) == 0x08, "TweenMenu layout");
static_assert(offsetof(TweenMenu, _pad0C) == 0x0C, "TweenMenu layout");
static_assert(offsetof(TweenMenu, uiMovie) == 0x10, "TweenMenu layout");
static_assert(offsetof(TweenMenu, depthPriority) == 0x18, "TweenMenu layout");
static_assert(offsetof(TweenMenu, pad19) == 0x19, "TweenMenu layout");
static_assert(offsetof(TweenMenu, unk1A) == 0x1A, "TweenMenu layout");
static_assert(offsetof(TweenMenu, menuFlags) == 0x1C, "TweenMenu layout");
static_assert(offsetof(TweenMenu, inputContext) == 0x20, "TweenMenu layout");
static_assert(offsetof(TweenMenu, pad24) == 0x24, "TweenMenu layout");
static_assert(offsetof(TweenMenu, fxDelegate) == 0x28, "TweenMenu layout");
static_assert(offsetof(TweenMenu, perkData) == 0x30, "TweenMenu layout");
static_assert(offsetof(TweenMenu, storedKeyRepeatShort) == 0x48, "TweenMenu layout");
static_assert(offsetof(TweenMenu, storedKeyRepeatLong) == 0x4C, "TweenMenu layout");
