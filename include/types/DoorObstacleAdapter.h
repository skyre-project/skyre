// DoorObstacleAdapter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/DoorObstacleAdapter.cpp;
// keep it in step with the class file.
// REAL BASES: BSTEventSink<TESOpenCloseEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESOpenCloseEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<TESOpenCloseEvent>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct DoorObstacleAdapter;

struct TESOpenCloseEvent;  // classhdr: method type
struct DoorObstacleAdapter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(DoorObstacleAdapter* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(DoorObstacleAdapter_vtbl) == 0x10, "DoorObstacleAdapter vtable");

struct DoorObstacleAdapter : public BSTEventSinkT<TESOpenCloseEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DoorObstacleAdapter();              // slot 000
    virtual BSEventNotifyControl ProcessEvent(const TESOpenCloseEvent* a_event, BSTEventSourceT<TESOpenCloseEvent>* a_eventSource) override; // slot 001  retail: sub_140651040

    // flat union member was: const DoorObstacleAdapter_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSEventNotifyControl ProcessEvent(TESOpenCloseEvent* ref /* src: GUESS (medium) */);    // sub_140651040
    SKD_METHOD DoorObstacleAdapter* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1406510e0
};

static_assert(sizeof(DoorObstacleAdapter) == 0x8, "DoorObstacleAdapter layout");
