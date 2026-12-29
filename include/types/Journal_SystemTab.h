// Journal_SystemTab -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/Journal_SystemTab/Journal_SystemTab.cpp;
// keep it in step with the class file.
// REAL BASES: JournalTab at 00, BSTEventSink<BSSaveDataEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSSaveDataEvent>) at 18, BSTEventSink<BSGamerProfileEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSGamerProfileEvent>) at 20, BSTEventSink<BGSSaveLoadManagerEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BGSSaveLoadManagerEvent>) at 28, BSTEventSink<BSRemoteGamepadEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSRemoteGamepadEvent>) at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at JournalTab=0, BSTEventSink<BSSaveDataEvent>=18, BSTEventSink<BSGamerProfileEvent>=20, BSTEventSink<BGSSaveLoadManagerEvent>=28, BSTEventSink<BSRemoteGamepadEvent>=30
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<BSSaveDataEvent> at 18
// inherit.py: was __vftable_BSTEventSink__20 -> the vtable pointer of base BSTEventSink<BSGamerProfileEvent> at 20
// inherit.py: was __vftable_BSTEventSink__28 -> the vtable pointer of base BSTEventSink<BGSSaveLoadManagerEvent> at 28
// inherit.py: was __vftable_BSTEventSink__30 -> the vtable pointer of base BSTEventSink<BSRemoteGamepadEvent> at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/JournalTab.h"
#include "types/BSTEvent.h"

struct BSSaveDataEvent;
struct BSGamerProfileEvent;
struct BGSSaveLoadManagerEvent;
struct BSRemoteGamepadEvent;

struct Journal_SystemTab;

struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct Journal_SystemTab_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Journal_SystemTab* self, unsigned int flags);
    /* 001 */ void (*Accept)(Journal_SystemTab* self, void* cbReg);
    /* 002 */ void* Unk_02;
    /* 003 */ void* Unk_03;
};
static_assert(sizeof(Journal_SystemTab_vtbl) == 0x20, "Journal_SystemTab vtable");

struct Journal_SystemTab : public JournalTab, public BSTEventSinkT<BSSaveDataEvent>, public BSTEventSinkT<BSGamerProfileEvent>, public BSTEventSinkT<BGSSaveLoadManagerEvent>, public BSTEventSinkT<BSRemoteGamepadEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Journal_SystemTab();                // slot 000
    virtual SKD_METHOD void Accept(FxDelegateHandler__CallbackProcessor* cbReg__p /* src: COMMONLIB (high) */) override; // slot 001  sub_1409a5f60
    virtual BSEventNotifyControl ProcessEvent(const BSSaveDataEvent* a_event, BSTEventSourceT<BSSaveDataEvent>* a_eventSource) override; // base BSTEventSink<BSSaveDataEvent> at 18, slot 001  retail: sub_1409a78d0
    virtual BSEventNotifyControl ProcessEvent(const BSGamerProfileEvent* a_event, BSTEventSourceT<BSGamerProfileEvent>* a_eventSource) override; // base BSTEventSink<BSGamerProfileEvent> at 20, slot 001  retail: sub_1409a7a90
    virtual BSEventNotifyControl ProcessEvent(const BGSSaveLoadManagerEvent* a_event, BSTEventSourceT<BGSSaveLoadManagerEvent>* a_eventSource) override; // base BSTEventSink<BGSSaveLoadManagerEvent> at 28, slot 001  retail: sub_1409a7b20
    virtual BSEventNotifyControl ProcessEvent(const BSRemoteGamepadEvent* a_event, BSTEventSourceT<BSRemoteGamepadEvent>* a_eventSource) override; // base BSTEventSink<BSRemoteGamepadEvent> at 30, slot 001  retail: sub_1409a7b60

    // flat union member was: const Journal_SystemTab_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD Journal_SystemTab* Construct();           // sub_1409a5d20
    SKD_METHOD void Destruct() noexcept;                // sub_1409a5e10
    SKD_METHOD BSEventNotifyControl ProcessEvent_a7b20(unsigned char* eventType /* src: GUESS (medium) */); // sub_1409a7b20
    SKD_METHOD BSEventNotifyControl ProcessEvent();     // sub_1409a7b60
    SKD_METHOD Journal_SystemTab* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1409a7f90
    static SKD_METHOD void BackOutFromLoadGame();       // sub_1409a77c0
    SKD_METHOD BSEventNotifyControl ProcessEvent_1409a78d0(void* a2__p); // sub_1409a78d0
    SKD_METHOD BSEventNotifyControl ProcessEvent_1409a7a90(void* ref__p); // sub_1409a7a90
    SKD_METHOD Journal_SystemTab* Destruct_1409a7f38(char deleteFlags /* src: GUESS (medium) */); // sub_1409a7f38
    SKD_METHOD __int64 RegisterFxCallbacks(FxDelegateHandler__CallbackProcessor* processor /* src: GUESS (medium) */); // sub_1409a81d0
};

static_assert(sizeof(Journal_SystemTab) == 0x38, "Journal_SystemTab layout");
static_assert(offsetof(Journal_SystemTab, _refCount) == 0x08, "Journal_SystemTab layout");
static_assert(offsetof(Journal_SystemTab, _pad0C) == 0x0C, "Journal_SystemTab layout");
static_assert(offsetof(Journal_SystemTab, view) == 0x10, "Journal_SystemTab layout");
// inherit.py: base BSTEventSink<BSSaveDataEvent> at 0x18 (was offsetof(Journal_SystemTab, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<BSGamerProfileEvent> at 0x20 (was offsetof(Journal_SystemTab, __vftable_BSTEventSink__20); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<BGSSaveLoadManagerEvent> at 0x28 (was offsetof(Journal_SystemTab, __vftable_BSTEventSink__28); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<BSRemoteGamepadEvent> at 0x30 (was offsetof(Journal_SystemTab, __vftable_BSTEventSink__30); `inherit.py verify` checks it)
