// ?A0x76ca921f::ItemCraftedToMiscStatHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSTEventSink<ItemCrafted__Event> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<ItemCrafted::Event>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<ItemCrafted__Event>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct ItemCrafted__Event;

struct _A0x76ca921f__ItemCraftedToMiscStatHandler;

struct _A0x76ca921f__ItemCraftedToMiscStatHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x76ca921f__ItemCraftedToMiscStatHandler* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(_A0x76ca921f__ItemCraftedToMiscStatHandler_vtbl) == 0x10, "_A0x76ca921f__ItemCraftedToMiscStatHandler vtable");

struct _A0x76ca921f__ItemCraftedToMiscStatHandler : public BSTEventSinkT<ItemCrafted__Event> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x76ca921f__ItemCraftedToMiscStatHandler(); // slot 000
    virtual BSEventNotifyControl ProcessEvent(const ItemCrafted__Event* a_event, BSTEventSourceT<ItemCrafted__Event>* a_eventSource) override; // slot 001  retail: sub_14066e210

    // flat union member was: const _A0x76ca921f__ItemCraftedToMiscStatHandler_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x76ca921f__ItemCraftedToMiscStatHandler) == 0x8, "_A0x76ca921f__ItemCraftedToMiscStatHandler layout");
