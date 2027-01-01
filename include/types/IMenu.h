// IMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/IMenu.cpp, src/game/interface/menus/IMenu_p2.cpp;
// keep it in step with the class file.
// REAL BASES: FxDelegateHandler at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at FxDelegateHandler=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/FxDelegateHandler.h"

struct FxDelegate;
struct IMenu;

struct UIMessage;  // classhdr: method type
struct IMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(IMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(IMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(IMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(IMenu* self);
    /* 007 */ void (*PreDisplay)(IMenu* self);
    /* 008 */ void (*RefreshPlatform)(IMenu* self);
};
static_assert(sizeof(IMenu_vtbl) == 0x48, "IMenu vtable");

struct GFxMovieRoot;  // classhdr: method type
struct IMenu : public FxDelegateHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMenu();                            // slot 000
    virtual void Accept(FxDelegateHandler__CallbackProcessor* cbReg) override; // slot 001  retail: sub_14057b460
    virtual void PostCreate();                          // slot 002
    virtual void MovieLoaded();                         // slot 003  signature unknown
    virtual SKD_METHOD __int64 ProcessMessage(UIMessage* message /* src: GUESS (medium) */); // slot 004  sub_14116ede0
    virtual SKD_METHOD void AdvanceMovie(float interval /* src: GUESS (high) */, unsigned currentTime /* src: GUESS (high) */); // slot 005  sub_14116ee30
    virtual SKD_METHOD void PostDisplay();              // slot 006  sub_14057b470
    virtual void PreDisplay();                          // slot 007
    virtual void RefreshPlatform();                     // slot 008

    // flat union member was: const IMenu_vtbl* vtbl;                       // classhdr: vtable access

    void* uiMovie;                            // 10  GPtr<GFxMovieView>
    int8_t depthPriority;                     // 18  std::int8_t
    uint8_t pad19;                            // 19  std::uint8_t
    uint8_t unk1A;                            // 1A  std::uint8_t
    unsigned char _pad_1B[0x1];
    uint32_t menuFlags;                       // 1C  REX::TEnumSet<UI_MENU_FLAGS, std::uint32_t>
    uint32_t inputContext;                    // 20  REX::TEnumSet<Context, std::uint32_t>
    uint32_t pad24;                           // 24  std::uint32_t
    FxDelegate* fxDelegate;                   // 28  GPtr<FxDelegate>  (run time: FxDelegate)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMenu* Construct() throw(...);                      // sub_14116ed40
    __declspec(noinline) void Destruct() throw(...);                         // sub_14116ed80
    __declspec(noinline) IMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14116f370
    SKD_METHOD void SetVisible(char show /* src: GUESS (medium) */); // sub_14099d220
    SKD_METHOD long long SetControllerTypeOnMovie(char* movie /* src: GUESS (medium) */); // sub_14116ef00
    SKD_METHOD long long RegisterDelegate(GFxMovieRoot* ctx /* src: GUESS (low) */); // sub_14116f2a0
};

static_assert(sizeof(IMenu) == 0x30, "IMenu layout");
static_assert(offsetof(IMenu, _refCount) == 0x08, "IMenu layout");
static_assert(offsetof(IMenu, _pad0C) == 0x0C, "IMenu layout");
static_assert(offsetof(IMenu, uiMovie) == 0x10, "IMenu layout");
static_assert(offsetof(IMenu, depthPriority) == 0x18, "IMenu layout");
static_assert(offsetof(IMenu, pad19) == 0x19, "IMenu layout");
static_assert(offsetof(IMenu, unk1A) == 0x1A, "IMenu layout");
static_assert(offsetof(IMenu, menuFlags) == 0x1C, "IMenu layout");
static_assert(offsetof(IMenu, inputContext) == 0x20, "IMenu layout");
static_assert(offsetof(IMenu, pad24) == 0x24, "IMenu layout");
static_assert(offsetof(IMenu, fxDelegate) == 0x28, "IMenu layout");
