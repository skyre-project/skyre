// MovementAvoidBoxEventAdapter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementAvoidBoxEventAdapter.cpp;
// keep it in step with the class file.
// REAL BASES: BSTEventSink<PositionPlayerEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<PositionPlayerEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<PositionPlayerEvent>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct MovementAvoidBoxEventAdapter;

struct PositionPlayerEvent;  // classhdr: method type
struct MovementAvoidBoxEventAdapter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MovementAvoidBoxEventAdapter* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(MovementAvoidBoxEventAdapter_vtbl) == 0x10, "MovementAvoidBoxEventAdapter vtable");

struct MovementAvoidBoxEventAdapter : public BSTEventSinkT<PositionPlayerEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementAvoidBoxEventAdapter();     // slot 000
    virtual SKD_METHOD BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* eventType__p /* src: GUESS (medium) */, BSTEventSourceT<PositionPlayerEvent>* eventSource) override; // slot 001  sub_140650910

    // flat union member was: const MovementAvoidBoxEventAdapter_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementAvoidBoxEventAdapter* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140650980
};

static_assert(sizeof(MovementAvoidBoxEventAdapter) == 0x8, "MovementAvoidBoxEventAdapter layout");
