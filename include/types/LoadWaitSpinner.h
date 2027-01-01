// LoadWaitSpinner -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/LoadWaitSpinner.cpp;
// keep it in step with the class file.
// REAL BASES: IMenu at 00, BSTEventSink<BSSystemEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSSystemEvent>) at 30, BSTEventSink<BSGamerProfileEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSGamerProfileEvent>) at 38, BSTEventSink<BGSSaveLoadManagerEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BGSSaveLoadManagerEvent>) at 40 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMenu=0, BSTEventSink<BSSystemEvent>=30, BSTEventSink<BSGamerProfileEvent>=38, BSTEventSink<BGSSaveLoadManagerEvent>=40
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<BSSystemEvent> at 30
// inherit.py: was __vftable_BSTEventSink__38 -> the vtable pointer of base BSTEventSink<BSGamerProfileEvent> at 38
// inherit.py: was __vftable_BSTEventSink__40 -> the vtable pointer of base BSTEventSink<BGSSaveLoadManagerEvent> at 40
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMenu.h"
#include "types/BSTEvent.h"

struct BSGamerProfileEvent;
struct BGSSaveLoadManagerEvent;

struct LoadWaitSpinner;

struct UIMessage;  // classhdr: method type
struct BSSystemEvent;  // classhdr: method type
struct Opaque_1405b9090_form;  // classhdr: method type
struct Struct_1405b9100;  // classhdr: method type
struct LoadWaitSpinner_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LoadWaitSpinner* self, unsigned int flags);
    /* 001 */ void (*Accept)(LoadWaitSpinner* self, void* cbReg);
    /* 002 */ void (*PostCreate)(LoadWaitSpinner* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(LoadWaitSpinner* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(LoadWaitSpinner* self);
    /* 007 */ void (*PreDisplay)(LoadWaitSpinner* self);
    /* 008 */ void (*RefreshPlatform)(LoadWaitSpinner* self);
};
static_assert(sizeof(LoadWaitSpinner_vtbl) == 0x48, "LoadWaitSpinner vtable");

struct LoadWaitSpinner : public IMenu, public BSTEventSinkT<BSSystemEvent>, public BSTEventSinkT<BSGamerProfileEvent>, public BSTEventSinkT<BGSSaveLoadManagerEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LoadWaitSpinner();                  // slot 000
    virtual void Accept(FxDelegateHandler__CallbackProcessor* cbReg) override; // slot 001  retail: sub_1405b8e40
    virtual __int64 ProcessMessage(UIMessage* message /* src: GUESS (medium) */) override; // slot 004  retail: sub_1405b8e50
    virtual BSEventNotifyControl ProcessEvent(const BSGamerProfileEvent* a_event, BSTEventSourceT<BSGamerProfileEvent>* a_eventSource) override; // base BSTEventSink<BSGamerProfileEvent> at 38, slot 001  retail: sub_1405b9090
    virtual BSEventNotifyControl ProcessEvent(const BGSSaveLoadManagerEvent* a_event, BSTEventSourceT<BGSSaveLoadManagerEvent>* a_eventSource) override; // base BSTEventSink<BGSSaveLoadManagerEvent> at 40, slot 001  retail: sub_1405b9100

    // flat union member was: const LoadWaitSpinner_vtbl* vtbl;             // classhdr: vtable access

    clib::GFxValue root;                      // 48  GFxValue
    int32_t showRequestCount;                 // 60  volatile std::int32_t  // src: GUESS (confidence: high) (first increment posts the show message, last decrement posts hide)
    bool fadeIn;                              // 64
    uint8_t pad65;                            // 65  std::uint8_t
    uint16_t pad66;                           // 66  std::uint16_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) LoadWaitSpinner* Construct();            // sub_1405b8c40
    SKD_METHOD unsigned int ProcessMessage_1405b8e50(UIMessage* message /* src: GUESS (medium) */); // sub_1405b8e50
    virtual SKD_METHOD BSEventNotifyControl ProcessEvent(const BSSystemEvent* event_ /* src: GUESS (medium) */, BSTEventSourceT<BSSystemEvent>* a_eventSource) override; // base BSTEventSink<BSSystemEvent> at 30, slot 001  sub_1405b9020
    SKD_METHOD BSEventNotifyControl ProcessEvent_b9090(Opaque_1405b9090_form* form /* src: GUESS (medium) */); // sub_1405b9090
    SKD_METHOD BSEventNotifyControl ProcessEvent_b9100(Struct_1405b9100* info /* src: GUESS (medium) */); // sub_1405b9100
    __declspec(noinline) LoadWaitSpinner* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405b9290
    SKD_METHOD void Destruct_1405b8d40();               // sub_1405b8d40
    SKD_METHOD void AddRef();                           // sub_1405b9170
    SKD_METHOD void DecRefCount();                      // sub_1405b91b0
    static SKD_METHOD LoadWaitSpinner* Create();        // sub_1405b9520
};

static_assert(sizeof(LoadWaitSpinner) == 0x68, "LoadWaitSpinner layout");
static_assert(offsetof(LoadWaitSpinner, _refCount) == 0x08, "LoadWaitSpinner layout");
static_assert(offsetof(LoadWaitSpinner, _pad0C) == 0x0C, "LoadWaitSpinner layout");
static_assert(offsetof(LoadWaitSpinner, uiMovie) == 0x10, "LoadWaitSpinner layout");
static_assert(offsetof(LoadWaitSpinner, depthPriority) == 0x18, "LoadWaitSpinner layout");
static_assert(offsetof(LoadWaitSpinner, pad19) == 0x19, "LoadWaitSpinner layout");
static_assert(offsetof(LoadWaitSpinner, unk1A) == 0x1A, "LoadWaitSpinner layout");
static_assert(offsetof(LoadWaitSpinner, menuFlags) == 0x1C, "LoadWaitSpinner layout");
static_assert(offsetof(LoadWaitSpinner, inputContext) == 0x20, "LoadWaitSpinner layout");
static_assert(offsetof(LoadWaitSpinner, pad24) == 0x24, "LoadWaitSpinner layout");
static_assert(offsetof(LoadWaitSpinner, fxDelegate) == 0x28, "LoadWaitSpinner layout");
// inherit.py: base BSTEventSink<BSSystemEvent> at 0x30 (was offsetof(LoadWaitSpinner, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<BSGamerProfileEvent> at 0x38 (was offsetof(LoadWaitSpinner, __vftable_BSTEventSink__38); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<BGSSaveLoadManagerEvent> at 0x40 (was offsetof(LoadWaitSpinner, __vftable_BSTEventSink__40); `inherit.py verify` checks it)
static_assert(offsetof(LoadWaitSpinner, root) == 0x48, "LoadWaitSpinner layout");
static_assert(offsetof(LoadWaitSpinner, showRequestCount) == 0x60, "LoadWaitSpinner layout");
static_assert(offsetof(LoadWaitSpinner, fadeIn) == 0x64, "LoadWaitSpinner layout");
static_assert(offsetof(LoadWaitSpinner, pad65) == 0x65, "LoadWaitSpinner layout");
static_assert(offsetof(LoadWaitSpinner, pad66) == 0x66, "LoadWaitSpinner layout");
