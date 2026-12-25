// KinectMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/KinectMenu.cpp, src/game/interface/menus/KinectMenu_p2.cpp;
// keep it in step with the class file.
// REAL BASES: IMenu at 00, BSTEventSink<MenuOpenCloseEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<MenuOpenCloseEvent>) at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMenu=0, BSTEventSink<MenuOpenCloseEvent>=30
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<MenuOpenCloseEvent> at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMenu.h"
#include "types/BSTEvent.h"

struct KinectMenu;

struct UIMessage;  // classhdr: method type
struct MenuOpenCloseEvent;  // classhdr: method type
struct KinectMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(KinectMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(KinectMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(KinectMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(KinectMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(KinectMenu* self);
    /* 007 */ void (*PreDisplay)(KinectMenu* self);
    /* 008 */ void (*RefreshPlatform)(KinectMenu* self);
};
static_assert(sizeof(KinectMenu_vtbl) == 0x48, "KinectMenu vtable");

struct KinectMenu : public IMenu, public BSTEventSinkT<MenuOpenCloseEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~KinectMenu();                       // slot 000
    virtual __int64 ProcessMessage(UIMessage* message /* src: GUESS (medium) */) override; // slot 004  retail: sub_1405b83f0

    // flat union member was: const KinectMenu_vtbl* vtbl;                  // classhdr: vtable access

    clib::GFxValue root;                      // 38  GFxValue

    // ---- class methods (classhdr.py) ----
    SKD_METHOD KinectMenu* Construct();                 // sub_1405b8270
    SKD_METHOD unsigned int ProcessMessage_1405b83f0(UIMessage* message /* src: GUESS (medium) */); // sub_1405b83f0
    virtual SKD_METHOD BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSourceT<MenuOpenCloseEvent>* a_eventSource) override; // base BSTEventSink<MenuOpenCloseEvent> at 30, slot 001  sub_1405b8600
    SKD_METHOD KinectMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405b8a40
    SKD_METHOD void Destruct();                         // sub_1405b8350
    SKD_METHOD void UpdateDisabledState();              // sub_1405b8620
    SKD_METHOD void ProcessVoiceRecognitionEvent(void* eventData__p); // sub_1405b8770
    static SKD_METHOD void* Create();                   // sub_1405b8b10
};

static_assert(sizeof(KinectMenu) == 0x50, "KinectMenu layout");
static_assert(offsetof(KinectMenu, _refCount) == 0x08, "KinectMenu layout");
static_assert(offsetof(KinectMenu, _pad0C) == 0x0C, "KinectMenu layout");
static_assert(offsetof(KinectMenu, uiMovie) == 0x10, "KinectMenu layout");
static_assert(offsetof(KinectMenu, depthPriority) == 0x18, "KinectMenu layout");
static_assert(offsetof(KinectMenu, pad19) == 0x19, "KinectMenu layout");
static_assert(offsetof(KinectMenu, unk1A) == 0x1A, "KinectMenu layout");
static_assert(offsetof(KinectMenu, menuFlags) == 0x1C, "KinectMenu layout");
static_assert(offsetof(KinectMenu, inputContext) == 0x20, "KinectMenu layout");
static_assert(offsetof(KinectMenu, pad24) == 0x24, "KinectMenu layout");
static_assert(offsetof(KinectMenu, fxDelegate) == 0x28, "KinectMenu layout");
// inherit.py: base BSTEventSink<MenuOpenCloseEvent> at 0x30 (was offsetof(KinectMenu, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(KinectMenu, root) == 0x38, "KinectMenu layout");
