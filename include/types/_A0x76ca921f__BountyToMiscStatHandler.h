// ?A0x76ca921f::BountyToMiscStatHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSTEventSink<Bounty__Event> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<Bounty::Event>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<Bounty__Event>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct Bounty__Event;

struct _A0x76ca921f__BountyToMiscStatHandler;

struct _A0x76ca921f__BountyToMiscStatHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x76ca921f__BountyToMiscStatHandler* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(_A0x76ca921f__BountyToMiscStatHandler_vtbl) == 0x10, "_A0x76ca921f__BountyToMiscStatHandler vtable");

struct _A0x76ca921f__BountyToMiscStatHandler : public BSTEventSinkT<Bounty__Event> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x76ca921f__BountyToMiscStatHandler(); // slot 000
    virtual BSEventNotifyControl ProcessEvent(const Bounty__Event* a_event, BSTEventSourceT<Bounty__Event>* a_eventSource) override; // slot 001  retail: sub_14066d870

    // flat union member was: const _A0x76ca921f__BountyToMiscStatHandler_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_8[0x8];
    uint8_t unk10[4];                         // 10  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int32_t statNameMapCapacity;              // 14  std::int32_t  // src: GUESS (confidence: medium) (masks the key hash to pick a bucket in the table of stat names)
    unsigned char _pad_18[0x8];
    void* statNameMapSentinel;                // 20  // src: GUESS (confidence: medium) (bucket chain walk ends on this pointer)
    unsigned char _pad_28[0x8];
    void* statNameMapEntries;                 // 30  // src: GUESS (confidence: medium) (bucket array of the table that yields the stat name)
};

static_assert(sizeof(_A0x76ca921f__BountyToMiscStatHandler) == 0x38, "_A0x76ca921f__BountyToMiscStatHandler layout");
static_assert(offsetof(_A0x76ca921f__BountyToMiscStatHandler, unk10) == 0x10, "_A0x76ca921f__BountyToMiscStatHandler layout");
static_assert(offsetof(_A0x76ca921f__BountyToMiscStatHandler, statNameMapCapacity) == 0x14, "_A0x76ca921f__BountyToMiscStatHandler layout");
static_assert(offsetof(_A0x76ca921f__BountyToMiscStatHandler, statNameMapSentinel) == 0x20, "_A0x76ca921f__BountyToMiscStatHandler layout");
static_assert(offsetof(_A0x76ca921f__BountyToMiscStatHandler, statNameMapEntries) == 0x30, "_A0x76ca921f__BountyToMiscStatHandler layout");
