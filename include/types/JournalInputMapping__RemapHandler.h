// JournalInputMapping::RemapHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/JournalInputMapping__RemapHandler.cpp;
// keep it in step with the class file.
// REAL BASES: BSTEventSink<InputEvent*> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<InputEvent *>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<InputEvent*>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct InputEvent;

struct JournalInputMapping__RemapHandler;

struct JournalInputMapping__RemapHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(JournalInputMapping__RemapHandler* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(JournalInputMapping__RemapHandler_vtbl) == 0x10, "JournalInputMapping__RemapHandler vtable");

struct JournalInputMapping__RemapHandler : public BSTEventSinkT<InputEvent*> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~JournalInputMapping__RemapHandler(); // slot 000
    virtual BSEventNotifyControl ProcessEvent(InputEvent* const* a_event, BSTEventSourceT<InputEvent*>* a_eventSource) override; // slot 001  retail: sub_1409a8140

    // flat union member was: const JournalInputMapping__RemapHandler_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_8[0x10];
    void* unk18;                              // 18
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    void* unk28;                              // 28

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long Destruct_1409a8150(char freeAfterDtor /* src: GUESS (medium) */); // sub_1409a8150
};

static_assert(sizeof(JournalInputMapping__RemapHandler) == 0x30, "JournalInputMapping__RemapHandler layout");
static_assert(offsetof(JournalInputMapping__RemapHandler, unk18) == 0x18, "JournalInputMapping__RemapHandler layout");
static_assert(offsetof(JournalInputMapping__RemapHandler, unk20) == 0x20, "JournalInputMapping__RemapHandler layout");
static_assert(offsetof(JournalInputMapping__RemapHandler, unk28) == 0x28, "JournalInputMapping__RemapHandler layout");
