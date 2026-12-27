// CreditsMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/CreditsMenu.cpp;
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

struct CreditsMenu;

struct UIMessage;  // classhdr: method type
struct Struct_140929620;  // classhdr: method type
struct CreditsMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CreditsMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(CreditsMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(CreditsMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(CreditsMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(CreditsMenu* self);
    /* 007 */ void (*PreDisplay)(CreditsMenu* self);
    /* 008 */ void (*RefreshPlatform)(CreditsMenu* self);
};
static_assert(sizeof(CreditsMenu_vtbl) == 0x48, "CreditsMenu vtable");

struct Struct_140929910;  // classhdr: method type
struct CreditsMenu : public IMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CreditsMenu();                      // slot 000
    virtual SKD_METHOD long long ProcessMessage(UIMessage* message /* src: GUESS (medium) */) override; // slot 004  sub_1409293e0

    // flat union member was: const CreditsMenu_vtbl* vtbl;                 // classhdr: vtable access

    void* __vftable_GFxFunctionHandler_;      // 30
    uint32_t handlerRefCount;                 // 38  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (set to 1 after the ref-counted base vtable of the GFx function handler at 30)
    unsigned char _pad_3C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CreditsMenu* Construct();                // sub_140929240
    SKD_METHOD void Destruct();                         // sub_1409292e0
    SKD_METHOD void Call(Struct_140929620* params /* src: GUESS (medium) */); // sub_140929620
    SKD_METHOD CreditsMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140929d40
    SKD_METHOD void SendCreditsText(void* target__p, void* path /* src: GUESS (medium) */); // sub_140929910
    SKD_METHOD CreditsMenu* Construct_140929e90();      // sub_140929e90
    SKD_METHOD void AppendTextFileToHtml(Struct_140929910* sinkA /* src: GUESS (medium) */, Struct_140929910* sinkB /* src: GUESS (medium) */, void* path /* src: GUESS (medium) */); // sub_140929a80
};

static_assert(sizeof(CreditsMenu) == 0x40, "CreditsMenu layout");
static_assert(offsetof(CreditsMenu, _refCount) == 0x08, "CreditsMenu layout");
static_assert(offsetof(CreditsMenu, _pad0C) == 0x0C, "CreditsMenu layout");
static_assert(offsetof(CreditsMenu, uiMovie) == 0x10, "CreditsMenu layout");
static_assert(offsetof(CreditsMenu, depthPriority) == 0x18, "CreditsMenu layout");
static_assert(offsetof(CreditsMenu, pad19) == 0x19, "CreditsMenu layout");
static_assert(offsetof(CreditsMenu, unk1A) == 0x1A, "CreditsMenu layout");
static_assert(offsetof(CreditsMenu, menuFlags) == 0x1C, "CreditsMenu layout");
static_assert(offsetof(CreditsMenu, inputContext) == 0x20, "CreditsMenu layout");
static_assert(offsetof(CreditsMenu, pad24) == 0x24, "CreditsMenu layout");
static_assert(offsetof(CreditsMenu, fxDelegate) == 0x28, "CreditsMenu layout");
static_assert(offsetof(CreditsMenu, __vftable_GFxFunctionHandler_) == 0x30, "CreditsMenu layout");
static_assert(offsetof(CreditsMenu, handlerRefCount) == 0x38, "CreditsMenu layout");
