// ?A0x76ca921f::HarvestToMiscStatHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSTEventSink<TESHarvestEvent__ItemHarvested> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESHarvestEvent::ItemHarvested>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<TESHarvestEvent__ItemHarvested>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct TESHarvestEvent__ItemHarvested;

struct _A0x76ca921f__HarvestToMiscStatHandler;

struct _A0x76ca921f__HarvestToMiscStatHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x76ca921f__HarvestToMiscStatHandler* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(_A0x76ca921f__HarvestToMiscStatHandler_vtbl) == 0x10, "_A0x76ca921f__HarvestToMiscStatHandler vtable");

struct _A0x76ca921f__HarvestToMiscStatHandler : public BSTEventSinkT<TESHarvestEvent__ItemHarvested> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x76ca921f__HarvestToMiscStatHandler(); // slot 000
    virtual BSEventNotifyControl ProcessEvent(const TESHarvestEvent__ItemHarvested* a_event, BSTEventSourceT<TESHarvestEvent__ItemHarvested>* a_eventSource) override; // slot 001  retail: sub_14066cf00

    // flat union member was: const _A0x76ca921f__HarvestToMiscStatHandler_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x76ca921f__HarvestToMiscStatHandler) == 0x8, "_A0x76ca921f__HarvestToMiscStatHandler layout");
