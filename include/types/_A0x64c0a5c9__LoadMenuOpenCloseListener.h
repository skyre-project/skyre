// ?A0x64c0a5c9::LoadMenuOpenCloseListener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSTEventSink<MenuOpenCloseEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<MenuOpenCloseEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<MenuOpenCloseEvent>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct MenuOpenCloseEvent;

struct _A0x64c0a5c9__LoadMenuOpenCloseListener;

struct _A0x64c0a5c9__LoadMenuOpenCloseListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x64c0a5c9__LoadMenuOpenCloseListener* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(_A0x64c0a5c9__LoadMenuOpenCloseListener_vtbl) == 0x10, "_A0x64c0a5c9__LoadMenuOpenCloseListener vtable");

struct _A0x64c0a5c9__LoadMenuOpenCloseListener : public BSTEventSinkT<MenuOpenCloseEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x64c0a5c9__LoadMenuOpenCloseListener(); // slot 000
    virtual BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSourceT<MenuOpenCloseEvent>* a_eventSource) override; // slot 001  retail: sub_1405e82e0

    // flat union member was: const _A0x64c0a5c9__LoadMenuOpenCloseListener_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x64c0a5c9__LoadMenuOpenCloseListener) == 0x8, "_A0x64c0a5c9__LoadMenuOpenCloseListener layout");
