// PlayerSleepWaitMovementControllerAdapter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/PlayerSleepWaitMovementControllerAdapter/PlayerSleepWaitMovementControllerAdapter.cpp;
// keep it in step with the class file.
// REAL BASES: BSTEventSink<TESSleepStartEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESSleepStartEvent>) at 00, BSTEventSink<TESSleepStopEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESSleepStopEvent>) at 08, BSTEventSink<TESWaitStartEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESWaitStartEvent>) at 10, BSTEventSink<TESWaitStopEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESWaitStopEvent>) at 18, BSTEventSink<PositionPlayerEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<PositionPlayerEvent>) at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<TESSleepStartEvent>=0, BSTEventSink<TESSleepStopEvent>=8, BSTEventSink<TESWaitStartEvent>=10, BSTEventSink<TESWaitStopEvent>=18, BSTEventSink<PositionPlayerEvent>=20
// inherit.py: was __vftable_BSTEventSink -> the vtable pointer of base BSTEventSink<TESSleepStopEvent> at 8
// inherit.py: was __vftable_BSTEventSink_10 -> the vtable pointer of base BSTEventSink<TESWaitStartEvent> at 10
// inherit.py: was __vftable_BSTEventSink_18 -> the vtable pointer of base BSTEventSink<TESWaitStopEvent> at 18
// inherit.py: was __vftable_BSTEventSink_20 -> the vtable pointer of base BSTEventSink<PositionPlayerEvent> at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct TESSleepStartEvent;
struct TESSleepStopEvent;
struct TESWaitStartEvent;
struct TESWaitStopEvent;

struct PlayerSleepWaitMovementControllerAdapter;

struct PositionPlayerEvent;  // classhdr: method type
struct PlayerSleepWaitMovementControllerAdapter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PlayerSleepWaitMovementControllerAdapter* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(PlayerSleepWaitMovementControllerAdapter_vtbl) == 0x10, "PlayerSleepWaitMovementControllerAdapter vtable");

struct PlayerSleepWaitMovementControllerAdapter : public BSTEventSinkT<TESSleepStartEvent>, public BSTEventSinkT<TESSleepStopEvent>, public BSTEventSinkT<TESWaitStartEvent>, public BSTEventSinkT<TESWaitStopEvent>, public BSTEventSinkT<PositionPlayerEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PlayerSleepWaitMovementControllerAdapter(); // slot 000
    virtual BSEventNotifyControl ProcessEvent(const TESSleepStartEvent* a_event, BSTEventSourceT<TESSleepStartEvent>* a_eventSource) override; // slot 001  retail: sub_140650e90
    virtual BSEventNotifyControl ProcessEvent(const TESSleepStopEvent* a_event, BSTEventSourceT<TESSleepStopEvent>* a_eventSource) override; // base BSTEventSink<TESSleepStopEvent> at 8, slot 001  retail: sub_140650ee0
    virtual BSEventNotifyControl ProcessEvent(const TESWaitStartEvent* a_event, BSTEventSourceT<TESWaitStartEvent>* a_eventSource) override; // base BSTEventSink<TESWaitStartEvent> at 10, slot 001  retail: sub_140650f00
    virtual BSEventNotifyControl ProcessEvent(const TESWaitStopEvent* a_event, BSTEventSourceT<TESWaitStopEvent>* a_eventSource) override; // base BSTEventSink<TESWaitStopEvent> at 18, slot 001  retail: sub_140650f50
    virtual BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSourceT<PositionPlayerEvent>* a_eventSource) override; // base BSTEventSink<PositionPlayerEvent> at 20, slot 001  retail: sub_140650f70

    // flat union member was: const PlayerSleepWaitMovementControllerAdapter_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSEventNotifyControl ProcessEvent_140650e90(); // sub_140650e90
    SKD_METHOD BSEventNotifyControl ProcessEvent_140650ee0(); // sub_140650ee0
    __declspec(noinline) BSEventNotifyControl ProcessEvent_140650f00(); // sub_140650f00
    SKD_METHOD BSEventNotifyControl ProcessEvent_140650f50(); // sub_140650f50
    __declspec(noinline) BSEventNotifyControl ProcessEvent(PositionPlayerEvent* eventCode /* src: GUESS (medium) */);           // sub_140650f70
    SKD_METHOD PlayerSleepWaitMovementControllerAdapter* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140650fe0
    static SKD_METHOD void** SwitchToLoadedSet();       // sub_140664190
};

static_assert(sizeof(PlayerSleepWaitMovementControllerAdapter) == 0x28, "PlayerSleepWaitMovementControllerAdapter layout");
// inherit.py: base BSTEventSink<TESSleepStopEvent> at 0x08 (was offsetof(PlayerSleepWaitMovementControllerAdapter, __vftable_BSTEventSink); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESWaitStartEvent> at 0x10 (was offsetof(PlayerSleepWaitMovementControllerAdapter, __vftable_BSTEventSink_10); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<TESWaitStopEvent> at 0x18 (was offsetof(PlayerSleepWaitMovementControllerAdapter, __vftable_BSTEventSink_18); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<PositionPlayerEvent> at 0x20 (was offsetof(PlayerSleepWaitMovementControllerAdapter, __vftable_BSTEventSink_20); `inherit.py verify` checks it)
