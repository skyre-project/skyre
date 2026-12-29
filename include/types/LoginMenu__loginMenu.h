// LoginMenu::loginMenu -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/LoginMenu__loginMenu.cpp;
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

struct LoginMenu__loginMenu;

struct Opaque_14057b4a0_params__p;  // classhdr: method type
struct LoginMenu__loginMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LoginMenu__loginMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(LoginMenu__loginMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(LoginMenu__loginMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(LoginMenu__loginMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(LoginMenu__loginMenu* self);
    /* 007 */ void (*PreDisplay)(LoginMenu__loginMenu* self);
    /* 008 */ void (*RefreshPlatform)(LoginMenu__loginMenu* self);
};
static_assert(sizeof(LoginMenu__loginMenu_vtbl) == 0x48, "LoginMenu__loginMenu vtable");

struct LoginMenu__loginMenu : public IMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LoginMenu__loginMenu();             // slot 000
    virtual void AdvanceMovie(float interval /* src: GUESS (high) */, unsigned currentTime /* src: GUESS (high) */) override; // slot 005  retail: sub_14057b490

    // flat union member was: const LoginMenu__loginMenu_vtbl* vtbl;        // classhdr: vtable access

    void* __vftable_GFxFunctionHandler_;      // 30
    uint32_t unk38;                           // 38  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_3C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void HandleGFxFunction(Opaque_14057b4a0_params__p* params__p); // sub_14057b4a0
    SKD_METHOD LoginMenu__loginMenu* Destruct_14057b830(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14057b830
    SKD_METHOD void Destruct_14057def0();               // sub_14057def0
    SKD_METHOD LoginMenu__loginMenu* Destruct_14057b484(char deleteFlags /* src: GUESS (high) */); // sub_14057b484
};

static_assert(sizeof(LoginMenu__loginMenu) == 0x40, "LoginMenu__loginMenu layout");
static_assert(offsetof(LoginMenu__loginMenu, _refCount) == 0x08, "LoginMenu__loginMenu layout");
static_assert(offsetof(LoginMenu__loginMenu, _pad0C) == 0x0C, "LoginMenu__loginMenu layout");
static_assert(offsetof(LoginMenu__loginMenu, uiMovie) == 0x10, "LoginMenu__loginMenu layout");
static_assert(offsetof(LoginMenu__loginMenu, depthPriority) == 0x18, "LoginMenu__loginMenu layout");
static_assert(offsetof(LoginMenu__loginMenu, pad19) == 0x19, "LoginMenu__loginMenu layout");
static_assert(offsetof(LoginMenu__loginMenu, unk1A) == 0x1A, "LoginMenu__loginMenu layout");
static_assert(offsetof(LoginMenu__loginMenu, menuFlags) == 0x1C, "LoginMenu__loginMenu layout");
static_assert(offsetof(LoginMenu__loginMenu, inputContext) == 0x20, "LoginMenu__loginMenu layout");
static_assert(offsetof(LoginMenu__loginMenu, pad24) == 0x24, "LoginMenu__loginMenu layout");
static_assert(offsetof(LoginMenu__loginMenu, fxDelegate) == 0x28, "LoginMenu__loginMenu layout");
static_assert(offsetof(LoginMenu__loginMenu, __vftable_GFxFunctionHandler_) == 0x30, "LoginMenu__loginMenu layout");
static_assert(offsetof(LoginMenu__loginMenu, unk38) == 0x38, "LoginMenu__loginMenu layout");
