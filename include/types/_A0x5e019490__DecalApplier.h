// ?A0x5e019490::DecalApplier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSTEventSink<TESCellReadyToApplyDecalsEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<TESCellReadyToApplyDecalsEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<TESCellReadyToApplyDecalsEvent>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct TESCellReadyToApplyDecalsEvent;

struct _A0x5e019490__DecalApplier;

struct _A0x5e019490__DecalApplier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x5e019490__DecalApplier* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(_A0x5e019490__DecalApplier_vtbl) == 0x10, "_A0x5e019490__DecalApplier vtable");

struct _A0x5e019490__DecalApplier : public BSTEventSinkT<TESCellReadyToApplyDecalsEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x5e019490__DecalApplier();       // slot 000
    virtual BSEventNotifyControl ProcessEvent(const TESCellReadyToApplyDecalsEvent* a_event, BSTEventSourceT<TESCellReadyToApplyDecalsEvent>* a_eventSource) override; // slot 001  retail: sub_1402b75c0

    // flat union member was: const _A0x5e019490__DecalApplier_vtbl* vtbl;  // classhdr: vtable access

};

static_assert(sizeof(_A0x5e019490__DecalApplier) == 0x8, "_A0x5e019490__DecalApplier layout");
