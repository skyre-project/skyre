// ModManagerMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsplatform/ModManagerMenu.cpp;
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

struct ModManagerMenu;

struct UIMessage;  // classhdr: method type
struct ButtonEvent;  // classhdr: method type
struct ModManagerMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ModManagerMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(ModManagerMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(ModManagerMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(ModManagerMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(ModManagerMenu* self);
    /* 007 */ void (*PreDisplay)(ModManagerMenu* self);
    /* 008 */ void (*RefreshPlatform)(ModManagerMenu* self);
};
static_assert(sizeof(ModManagerMenu_vtbl) == 0x48, "ModManagerMenu vtable");

struct ModManagerMenu : public IMenu, public MenuEventHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ModManagerMenu();                   // slot 000
    virtual SKD_METHOD long long ProcessMessage(UIMessage* message /* src: GUESS (medium) */) override; // slot 004  sub_1405af230
    virtual void AdvanceMovie(float interval /* src: GUESS (high) */, unsigned currentTime /* src: GUESS (high) */) override; // slot 005  retail: sub_1405b0cc0

    // flat union member was: const ModManagerMenu_vtbl* vtbl;              // classhdr: vtable access

    using IMenu::_refCount;                  // inherit.py: the flat header's `_refCount` (other bases have the name too)

    void* __vftable_GFxFunctionHandler_;      // 40
    uint32_t unk48;                           // 48  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    unsigned char _pad_4C[0x4];
    bool useTransparentBackground;            // 50
    uint8_t pad51;                            // 51  std::uint8_t
    uint16_t pad52;                           // 52  std::uint16_t
    uint32_t pad54;                           // 54  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Call(void* params__p);              // sub_1405b01f0
    SKD_METHOD char AdvanceMovie_1405b0cc0(float interval, unsigned int currentTime);                     // sub_1405b0cc0
    SKD_METHOD char ProcessThumbstick(ButtonEvent* event /* src: GUESS (high) */);       // sub_1405b1170
    SKD_METHOD ModManagerMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405b7c80
    SKD_METHOD ModManagerMenu* Construct_1405aef50();   // sub_1405aef50
    static SKD_METHOD void ProcessInitDataEvents();     // sub_1405b6be0
};

static_assert(sizeof(ModManagerMenu) == 0x58, "ModManagerMenu layout");
static_assert(offsetof(ModManagerMenu, _refCount) == 0x08, "ModManagerMenu layout");
static_assert(offsetof(ModManagerMenu, _pad0C) == 0x0C, "ModManagerMenu layout");
static_assert(offsetof(ModManagerMenu, uiMovie) == 0x10, "ModManagerMenu layout");
static_assert(offsetof(ModManagerMenu, depthPriority) == 0x18, "ModManagerMenu layout");
static_assert(offsetof(ModManagerMenu, pad19) == 0x19, "ModManagerMenu layout");
static_assert(offsetof(ModManagerMenu, unk1A) == 0x1A, "ModManagerMenu layout");
static_assert(offsetof(ModManagerMenu, menuFlags) == 0x1C, "ModManagerMenu layout");
static_assert(offsetof(ModManagerMenu, inputContext) == 0x20, "ModManagerMenu layout");
static_assert(offsetof(ModManagerMenu, pad24) == 0x24, "ModManagerMenu layout");
static_assert(offsetof(ModManagerMenu, fxDelegate) == 0x28, "ModManagerMenu layout");
// inherit.py: base MenuEventHandler at 0x30 (was offsetof(ModManagerMenu, __vftable_MenuEventHandler_); `inherit.py verify` checks it)
static_assert(offsetof(ModManagerMenu, BSIntrusiveRefCounted::_refCount) == 0x38, "ModManagerMenu layout");
static_assert(offsetof(ModManagerMenu, registered) == 0x3C, "ModManagerMenu layout");
static_assert(offsetof(ModManagerMenu, unk0D) == 0x3D, "ModManagerMenu layout");
static_assert(offsetof(ModManagerMenu, pad0E) == 0x3E, "ModManagerMenu layout");
static_assert(offsetof(ModManagerMenu, __vftable_GFxFunctionHandler_) == 0x40, "ModManagerMenu layout");
static_assert(offsetof(ModManagerMenu, unk48) == 0x48, "ModManagerMenu layout");
static_assert(offsetof(ModManagerMenu, useTransparentBackground) == 0x50, "ModManagerMenu layout");
static_assert(offsetof(ModManagerMenu, pad51) == 0x51, "ModManagerMenu layout");
static_assert(offsetof(ModManagerMenu, pad52) == 0x52, "ModManagerMenu layout");
static_assert(offsetof(ModManagerMenu, pad54) == 0x54, "ModManagerMenu layout");
