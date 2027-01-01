// TutorialMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/TutorialMenu/TutorialMenu.cpp, src/game/interface/menus/TutorialMenu/TutorialMenu_p2.cpp;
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

struct TutorialMenu;

struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct TutorialMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TutorialMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(TutorialMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(TutorialMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(TutorialMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(TutorialMenu* self);
    /* 007 */ void (*PreDisplay)(TutorialMenu* self);
    /* 008 */ void (*RefreshPlatform)(TutorialMenu* self);
};
static_assert(sizeof(TutorialMenu_vtbl) == 0x48, "TutorialMenu vtable");

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct TutorialMenu : public IMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TutorialMenu();                     // slot 000
    virtual void Accept(FxDelegateHandler__CallbackProcessor* cbReg) override; // slot 001  retail: sub_140987140
    virtual __int64 ProcessMessage(UIMessage* message /* src: GUESS (medium) */) override; // slot 004  retail: sub_140986d40

    // flat union member was: const TutorialMenu_vtbl* vtbl;                // classhdr: vtable access

    clib::GFxValue root;                      // 30  GFxValue

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void Destruct();                         // sub_140986cd0
    __declspec(noinline) long long Accept_140987140(FxDelegateHandler__CallbackProcessor* processor /* src: GUESS (high) */); // sub_140987140
    __declspec(noinline) TutorialMenu* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_140987820
    SKD_METHOD TutorialMenu* Construct();               // sub_140986c10
    static __declspec(noinline) void OpenTutorialMenu(int formType /* src: GUESS (medium) */); // sub_140987240
    static SKD_METHOD void SaveGame(BGSSaveGameBuffer* self /* src: GUESS (medium) */); // sub_1409873a0
    static SKD_METHOD void LoadGame(BGSLoadGameBuffer* self /* src: GUESS (medium) */); // sub_140987430
    static SKD_METHOD void Revert();                    // sub_140987590
    static SKD_METHOD TutorialMenu* Create();           // sub_1409878e0
};

static_assert(sizeof(TutorialMenu) == 0x48, "TutorialMenu layout");
static_assert(offsetof(TutorialMenu, _refCount) == 0x08, "TutorialMenu layout");
static_assert(offsetof(TutorialMenu, _pad0C) == 0x0C, "TutorialMenu layout");
static_assert(offsetof(TutorialMenu, uiMovie) == 0x10, "TutorialMenu layout");
static_assert(offsetof(TutorialMenu, depthPriority) == 0x18, "TutorialMenu layout");
static_assert(offsetof(TutorialMenu, pad19) == 0x19, "TutorialMenu layout");
static_assert(offsetof(TutorialMenu, unk1A) == 0x1A, "TutorialMenu layout");
static_assert(offsetof(TutorialMenu, menuFlags) == 0x1C, "TutorialMenu layout");
static_assert(offsetof(TutorialMenu, inputContext) == 0x20, "TutorialMenu layout");
static_assert(offsetof(TutorialMenu, pad24) == 0x24, "TutorialMenu layout");
static_assert(offsetof(TutorialMenu, fxDelegate) == 0x28, "TutorialMenu layout");
static_assert(offsetof(TutorialMenu, root) == 0x30, "TutorialMenu layout");
