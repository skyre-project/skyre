// FaderMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/FaderMenu/FaderMenu.cpp, src/game/interface/menus/FaderMenu/FaderMenu_p2.cpp;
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

struct FaderMenu;

struct UIMessage;  // classhdr: method type
struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct FaderData;  // classhdr: method type
struct FaderMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FaderMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(FaderMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(FaderMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(FaderMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(FaderMenu* self);
    /* 007 */ void (*PreDisplay)(FaderMenu* self);
    /* 008 */ void (*RefreshPlatform)(FaderMenu* self);
};
static_assert(sizeof(FaderMenu_vtbl) == 0x48, "FaderMenu vtable");

struct FaderMenu : public IMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FaderMenu();                        // slot 000
    virtual void Accept(FxDelegateHandler__CallbackProcessor* cbReg) override; // slot 001  retail: sub_14092bfb0
    virtual __int64 ProcessMessage(UIMessage* message /* src: GUESS (medium) */) override; // slot 004  retail: sub_14092be70
    virtual void AdvanceMovie(float interval /* src: GUESS (high) */, unsigned currentTime /* src: GUESS (high) */) override; // slot 005  retail: sub_14092bf20

    // flat union member was: const FaderMenu_vtbl* vtbl;                   // classhdr: vtable access

    void* fadeCallback;                       // 30  // src: FO4_PDB (confidence: high) FaderMenu::m_FadeCallback (reference-counted callback cleared in the constructor and released in ProcessMessage)
    bool isActive;                            // 38
    bool remainVisible;                       // 39  // src: FO4_PDB (confidence: high) FaderMenu::bRemainVisible (set in InitFade from not fading out and the data's stay-visible flag in both games)
    uint16_t pad3A;                           // 3A  std::uint16_t
    uint32_t pad3C;                           // 3C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD FaderMenu* Construct();                  // sub_14092bdf0
    SKD_METHOD int ProcessMessage(UIMessage* message /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */);           // sub_14092be70
    SKD_METHOD void AdvanceMovie(double interval /* src: GUESS (medium) */, unsigned currentTime /* src: GUESS (medium) */);           // sub_14092bf20
    __declspec(noinline) long long Accept_14092bfb0(FxDelegateHandler__CallbackProcessor* processor /* src: GUESS (high) */); // sub_14092bfb0
    SKD_METHOD void Destruct();                         // sub_14092c4a0
    SKD_METHOD FaderMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14092c4f0
    SKD_METHOD void InitFade(FaderData* arFaderData /* name src: FO4_PDB */, bool abOnCreate /* name src: FO4_PDB */);    // sub_14092c240
    SKD_METHOD FaderMenu* Construct_14092c590();        // sub_14092c590
    SKD_METHOD void FadeDone();                         // sub_14092c020
};

static_assert(sizeof(FaderMenu) == 0x40, "FaderMenu layout");
static_assert(offsetof(FaderMenu, _refCount) == 0x08, "FaderMenu layout");
static_assert(offsetof(FaderMenu, _pad0C) == 0x0C, "FaderMenu layout");
static_assert(offsetof(FaderMenu, uiMovie) == 0x10, "FaderMenu layout");
static_assert(offsetof(FaderMenu, depthPriority) == 0x18, "FaderMenu layout");
static_assert(offsetof(FaderMenu, pad19) == 0x19, "FaderMenu layout");
static_assert(offsetof(FaderMenu, unk1A) == 0x1A, "FaderMenu layout");
static_assert(offsetof(FaderMenu, menuFlags) == 0x1C, "FaderMenu layout");
static_assert(offsetof(FaderMenu, inputContext) == 0x20, "FaderMenu layout");
static_assert(offsetof(FaderMenu, pad24) == 0x24, "FaderMenu layout");
static_assert(offsetof(FaderMenu, fxDelegate) == 0x28, "FaderMenu layout");
static_assert(offsetof(FaderMenu, fadeCallback) == 0x30, "FaderMenu layout");
static_assert(offsetof(FaderMenu, isActive) == 0x38, "FaderMenu layout");
static_assert(offsetof(FaderMenu, remainVisible) == 0x39, "FaderMenu layout");
static_assert(offsetof(FaderMenu, pad3A) == 0x3A, "FaderMenu layout");
static_assert(offsetof(FaderMenu, pad3C) == 0x3C, "FaderMenu layout");
