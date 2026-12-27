// ConsoleNativeUIMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/ConsoleNativeUIMenu.cpp;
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

struct ConsoleNativeUIMenu;

struct ConsoleNativeUIMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ConsoleNativeUIMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(ConsoleNativeUIMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(ConsoleNativeUIMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(ConsoleNativeUIMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(ConsoleNativeUIMenu* self);
    /* 007 */ void (*PreDisplay)(ConsoleNativeUIMenu* self);
    /* 008 */ void (*RefreshPlatform)(ConsoleNativeUIMenu* self);
};
static_assert(sizeof(ConsoleNativeUIMenu_vtbl) == 0x48, "ConsoleNativeUIMenu vtable");

struct ConsoleNativeUIMenu : public IMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ConsoleNativeUIMenu();              // slot 000
    virtual __int64 ProcessMessage(UIMessage* message /* src: GUESS (medium) */) override; // slot 004  retail: sub_14090f610

    // flat union member was: const ConsoleNativeUIMenu_vtbl* vtbl;         // classhdr: vtable access

    uint8_t unk30;                            // 30  std::uint8_t
    uint8_t pad31;                            // 31  std::uint8_t
    uint16_t pad32;                           // 32  std::uint16_t
    uint32_t pad34;                           // 34  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ConsoleNativeUIMenu* Construct();           // sub_14090f5d0
    SKD_METHOD ConsoleNativeUIMenu* DeletingDtor(unsigned int flags /* src: GUESS (high) */) noexcept;       // sub_14090f650
    static SKD_METHOD ConsoleNativeUIMenu* Create();    // sub_14090f6c0
};

static_assert(sizeof(ConsoleNativeUIMenu) == 0x38, "ConsoleNativeUIMenu layout");
static_assert(offsetof(ConsoleNativeUIMenu, _refCount) == 0x08, "ConsoleNativeUIMenu layout");
static_assert(offsetof(ConsoleNativeUIMenu, _pad0C) == 0x0C, "ConsoleNativeUIMenu layout");
static_assert(offsetof(ConsoleNativeUIMenu, uiMovie) == 0x10, "ConsoleNativeUIMenu layout");
static_assert(offsetof(ConsoleNativeUIMenu, depthPriority) == 0x18, "ConsoleNativeUIMenu layout");
static_assert(offsetof(ConsoleNativeUIMenu, pad19) == 0x19, "ConsoleNativeUIMenu layout");
static_assert(offsetof(ConsoleNativeUIMenu, unk1A) == 0x1A, "ConsoleNativeUIMenu layout");
static_assert(offsetof(ConsoleNativeUIMenu, menuFlags) == 0x1C, "ConsoleNativeUIMenu layout");
static_assert(offsetof(ConsoleNativeUIMenu, inputContext) == 0x20, "ConsoleNativeUIMenu layout");
static_assert(offsetof(ConsoleNativeUIMenu, pad24) == 0x24, "ConsoleNativeUIMenu layout");
static_assert(offsetof(ConsoleNativeUIMenu, fxDelegate) == 0x28, "ConsoleNativeUIMenu layout");
static_assert(offsetof(ConsoleNativeUIMenu, unk30) == 0x30, "ConsoleNativeUIMenu layout");
static_assert(offsetof(ConsoleNativeUIMenu, pad31) == 0x31, "ConsoleNativeUIMenu layout");
static_assert(offsetof(ConsoleNativeUIMenu, pad32) == 0x32, "ConsoleNativeUIMenu layout");
static_assert(offsetof(ConsoleNativeUIMenu, pad34) == 0x34, "ConsoleNativeUIMenu layout");
