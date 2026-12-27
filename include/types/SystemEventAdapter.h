// SystemEventAdapter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/SystemEventAdapter.cpp;
// keep it in step with the class file.
// REAL BASES: BSTEventSink<BSSystemEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSSystemEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<BSSystemEvent>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct SystemEventAdapter;

struct BSSystemEvent;  // classhdr: method type
struct SystemEventAdapter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SystemEventAdapter* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(SystemEventAdapter_vtbl) == 0x10, "SystemEventAdapter vtable");

struct SystemEventAdapter : public BSTEventSinkT<BSSystemEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SystemEventAdapter();               // slot 000
    virtual BSEventNotifyControl ProcessEvent(const BSSystemEvent* a_event, BSTEventSourceT<BSSystemEvent>* a_eventSource) override; // slot 001  retail: sub_140651110

    // flat union member was: const SystemEventAdapter_vtbl* vtbl;          // classhdr: vtable access

    uint8_t unk08;                            // 08  std::uint8_t
    unsigned char _pad_9[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSEventNotifyControl ProcessPlatformEvent(BSSystemEvent* eventData /* src: GUESS (low) */); // sub_140651110
    SKD_METHOD SystemEventAdapter* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1406511a0
};

static_assert(sizeof(SystemEventAdapter) == 0x10, "SystemEventAdapter layout");
static_assert(offsetof(SystemEventAdapter, unk08) == 0x08, "SystemEventAdapter layout");
