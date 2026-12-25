// SleepWaitMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/SleepWaitMenu/SleepWaitMenu.cpp, src/game/interface/menus/SleepWaitMenu/SleepWaitMenu_p2.cpp;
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

struct SleepWaitMenu;

struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct SleepWaitMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SleepWaitMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(SleepWaitMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(SleepWaitMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(SleepWaitMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(SleepWaitMenu* self);
    /* 007 */ void (*PreDisplay)(SleepWaitMenu* self);
    /* 008 */ void (*RefreshPlatform)(SleepWaitMenu* self);
};
static_assert(sizeof(SleepWaitMenu_vtbl) == 0x48, "SleepWaitMenu vtable");

struct SleepWaitMenu : public IMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SleepWaitMenu();                    // slot 000
    virtual void Accept(FxDelegateHandler__CallbackProcessor* cbReg) override; // slot 001  retail: sub_140975190
    virtual SKD_METHOD __int64 ProcessMessage(UIMessage* msg) override; // slot 004  sub_140974e00

    // flat union member was: const SleepWaitMenu_vtbl* vtbl;               // classhdr: vtable access

    float timer;                              // 30
    uint32_t pad34;                           // 34  std::uint32_t
    clib::GFxValue root;                      // 38  GFxValue
    bool isSleeping;                          // 50
    bool isActive;                            // 51
    uint16_t pad52;                           // 52  std::uint16_t
    uint32_t pad54;                           // 54  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SleepWaitMenu* Construct();              // sub_140974c80
    SKD_METHOD void Destruct();                         // sub_140974d80
    SKD_METHOD long long Accept_140975190(FxDelegateHandler__CallbackProcessor* processor /* src: COMMONLIB (a_processor) */); // sub_140975190
    SKD_METHOD SleepWaitMenu* DeletingDtor(unsigned int flags);       // sub_140975640
    SKD_METHOD void OK();                               // sub_1409752a0
    SKD_METHOD void UpdateCurrentTime();                // sub_140975470
    static SKD_METHOD long long ToggleOpenSleepWaitMenu(unsigned char choice /* src: GUESS (low) */); // sub_1409753a0
    SKD_METHOD SleepWaitMenu* Construct_1409757b0();    // sub_1409757b0
};

static_assert(sizeof(SleepWaitMenu) == 0x58, "SleepWaitMenu layout");
static_assert(offsetof(SleepWaitMenu, _refCount) == 0x08, "SleepWaitMenu layout");
static_assert(offsetof(SleepWaitMenu, _pad0C) == 0x0C, "SleepWaitMenu layout");
static_assert(offsetof(SleepWaitMenu, uiMovie) == 0x10, "SleepWaitMenu layout");
static_assert(offsetof(SleepWaitMenu, depthPriority) == 0x18, "SleepWaitMenu layout");
static_assert(offsetof(SleepWaitMenu, pad19) == 0x19, "SleepWaitMenu layout");
static_assert(offsetof(SleepWaitMenu, unk1A) == 0x1A, "SleepWaitMenu layout");
static_assert(offsetof(SleepWaitMenu, menuFlags) == 0x1C, "SleepWaitMenu layout");
static_assert(offsetof(SleepWaitMenu, inputContext) == 0x20, "SleepWaitMenu layout");
static_assert(offsetof(SleepWaitMenu, pad24) == 0x24, "SleepWaitMenu layout");
static_assert(offsetof(SleepWaitMenu, fxDelegate) == 0x28, "SleepWaitMenu layout");
static_assert(offsetof(SleepWaitMenu, timer) == 0x30, "SleepWaitMenu layout");
static_assert(offsetof(SleepWaitMenu, pad34) == 0x34, "SleepWaitMenu layout");
static_assert(offsetof(SleepWaitMenu, root) == 0x38, "SleepWaitMenu layout");
static_assert(offsetof(SleepWaitMenu, isSleeping) == 0x50, "SleepWaitMenu layout");
static_assert(offsetof(SleepWaitMenu, isActive) == 0x51, "SleepWaitMenu layout");
static_assert(offsetof(SleepWaitMenu, pad52) == 0x52, "SleepWaitMenu layout");
static_assert(offsetof(SleepWaitMenu, pad54) == 0x54, "SleepWaitMenu layout");
