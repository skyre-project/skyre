// HUDMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/HUDMenu/HUDMenu.cpp, src/game/interface/menus/HUDMenu/HUDMenu_p2.cpp, src/game/interface/menus/HUDMenu/HUDMenu_p3.cpp, src/game/interface/menus/HUDMenu/HUDMenu_p4.cpp;
// keep it in step with the class file.
// REAL BASES: IMenu at 00, BSTEventSink<UserEventEnabledEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<UserEventEnabledEvent>) at 30, BSTEventSink<BSRemoteGamepadEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSRemoteGamepadEvent>) at 38 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMenu=0, BSTEventSink<UserEventEnabledEvent>=30, BSTEventSink<BSRemoteGamepadEvent>=38
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<UserEventEnabledEvent> at 30
// inherit.py: was __vftable_BSTEventSink__38 -> the vtable pointer of base BSTEventSink<BSRemoteGamepadEvent> at 38
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMenu.h"
#include "types/BSTEvent.h"

struct UserEventEnabledEvent;
struct BSRemoteGamepadEvent;

struct ActorValueMeter;
struct HUDObject;
struct ShoutMeter;
struct HUDMenu;

struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct UIMessage;  // classhdr: method type
struct HUDMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(HUDMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(HUDMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(HUDMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(HUDMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(HUDMenu* self);
    /* 007 */ void (*PreDisplay)(HUDMenu* self);
    /* 008 */ void (*RefreshPlatform)(HUDMenu* self);
};
static_assert(sizeof(HUDMenu_vtbl) == 0x48, "HUDMenu vtable");

struct HUDData;  // classhdr: method type
struct TESBoundObject;  // classhdr: method type
struct HUDMenu : public IMenu, public BSTEventSinkT<UserEventEnabledEvent>, public BSTEventSinkT<BSRemoteGamepadEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~HUDMenu();                          // slot 000
    virtual void Accept(FxDelegateHandler__CallbackProcessor* cbReg) override; // slot 001  retail: sub_140934cc0
    virtual __int64 ProcessMessage(UIMessage* message /* src: GUESS (medium) */) override; // slot 004  retail: sub_140933180
    virtual void AdvanceMovie(float interval /* src: GUESS (high) */, unsigned currentTime /* src: GUESS (high) */) override; // slot 005  retail: sub_140934a50
    virtual SKD_METHOD void RefreshPlatform() override; // slot 008  sub_140934ca0
    virtual BSEventNotifyControl ProcessEvent(const BSRemoteGamepadEvent* a_event, BSTEventSourceT<BSRemoteGamepadEvent>* a_eventSource) override; // base BSTEventSink<BSRemoteGamepadEvent> at 38, slot 001  retail: sub_140936470

    // flat union member was: const HUDMenu_vtbl* vtbl;                     // classhdr: vtable access

    clib::BSTArray<HUDObject*> objects;       // 40  BSTArray<HUDObject*>
    ActorValueMeter* health;                  // 58
    ActorValueMeter* stamina;                 // 60
    ActorValueMeter* magicka;                 // 68
    ShoutMeter* shout;                        // 70
    clib::GFxValue root;                      // 78  GFxValue
    uint8_t wasSwimming;                      // 90  std::uint8_t  // src: GUESS (confidence: high) (last swim state, a HUD message is sent when it changes)
    unsigned char _pad_91[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD HUDMenu* Construct();                    // sub_140932540
    SKD_METHOD long long AdvanceMovie_140934a50(float interval /* src: COMMONLIB (vtable slot 0x5) */, uint32_t currentTime /* src: COMMONLIB (vtable slot 0x5) */);           // sub_140934a50
    SKD_METHOD __int64 Accept_140934cc0(FxDelegateHandler__CallbackProcessor* processor /* src: COMMONLIB (vtable slot 0x1 a_processor) */); // sub_140934cc0
    virtual SKD_METHOD BSEventNotifyControl ProcessEvent(const UserEventEnabledEvent* userEvent_ /* src: GUESS (medium) */, BSTEventSourceT<UserEventEnabledEvent>* a_eventSource) override; // base BSTEventSink<UserEventEnabledEvent> at 30, slot 001  sub_140936410
    SKD_METHOD BSEventNotifyControl ProcessEvent();     // sub_140936470
    SKD_METHOD unsigned ProcessMessage_140933180(UIMessage* msg); // sub_140933180
    SKD_METHOD HUDMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14093be70
    SKD_METHOD void Destruct();                         // sub_140933000
    static SKD_METHOD long long ShowAutoLoadDoorText(bool show /* src: GUESS (high) */, const char* name /* src: GUESS (high) */); // sub_1409350b0
    static SKD_METHOD HUDData* PrepHudForHide();        // sub_140935550
    static SKD_METHOD void ShowLocationName(const char* text /* src: GUESS (medium) */); // sub_1409359b0
    static SKD_METHOD void ShowArrowCount(const char* text /* src: GUESS (medium) */, int intValue /* src: GUESS (low) */, unsigned char byteValue /* src: GUESS (low) */); // sub_140935800
    static SKD_METHOD void ShowPlayerItemMessage(TESBoundObject* self, unsigned count /* src: GUESS (medium) */, bool added /* src: GUESS (medium) */, bool notify /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */); // sub_140935d60
    static SKD_METHOD long long ReinitializeHUD();      // sub_1409361f0
    static __declspec(noinline) void SetFavorMode(unsigned char flag); // sub_1409358f0
    SKD_METHOD void RegisterHUDComponents();            // sub_140934e20
};

static_assert(sizeof(HUDMenu) == 0x98, "HUDMenu layout");
static_assert(offsetof(HUDMenu, _refCount) == 0x08, "HUDMenu layout");
static_assert(offsetof(HUDMenu, _pad0C) == 0x0C, "HUDMenu layout");
static_assert(offsetof(HUDMenu, uiMovie) == 0x10, "HUDMenu layout");
static_assert(offsetof(HUDMenu, depthPriority) == 0x18, "HUDMenu layout");
static_assert(offsetof(HUDMenu, pad19) == 0x19, "HUDMenu layout");
static_assert(offsetof(HUDMenu, unk1A) == 0x1A, "HUDMenu layout");
static_assert(offsetof(HUDMenu, menuFlags) == 0x1C, "HUDMenu layout");
static_assert(offsetof(HUDMenu, inputContext) == 0x20, "HUDMenu layout");
static_assert(offsetof(HUDMenu, pad24) == 0x24, "HUDMenu layout");
static_assert(offsetof(HUDMenu, fxDelegate) == 0x28, "HUDMenu layout");
// inherit.py: base BSTEventSink<UserEventEnabledEvent> at 0x30 (was offsetof(HUDMenu, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<BSRemoteGamepadEvent> at 0x38 (was offsetof(HUDMenu, __vftable_BSTEventSink__38); `inherit.py verify` checks it)
static_assert(offsetof(HUDMenu, objects) == 0x40, "HUDMenu layout");
static_assert(offsetof(HUDMenu, health) == 0x58, "HUDMenu layout");
static_assert(offsetof(HUDMenu, stamina) == 0x60, "HUDMenu layout");
static_assert(offsetof(HUDMenu, magicka) == 0x68, "HUDMenu layout");
static_assert(offsetof(HUDMenu, shout) == 0x70, "HUDMenu layout");
static_assert(offsetof(HUDMenu, root) == 0x78, "HUDMenu layout");
static_assert(offsetof(HUDMenu, wasSwimming) == 0x90, "HUDMenu layout");
