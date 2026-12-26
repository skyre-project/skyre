// ?A0x64c0a5c9::MenuModeChangeListener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSTEventSink<MenuModeChangeEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<MenuModeChangeEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<MenuModeChangeEvent>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct MenuModeChangeEvent;

struct _A0x64c0a5c9__MenuModeChangeListener;

struct _A0x64c0a5c9__MenuModeChangeListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x64c0a5c9__MenuModeChangeListener* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(_A0x64c0a5c9__MenuModeChangeListener_vtbl) == 0x10, "_A0x64c0a5c9__MenuModeChangeListener vtable");

struct _A0x64c0a5c9__MenuModeChangeListener : public BSTEventSinkT<MenuModeChangeEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x64c0a5c9__MenuModeChangeListener(); // slot 000
    virtual BSEventNotifyControl ProcessEvent(const MenuModeChangeEvent* a_event, BSTEventSourceT<MenuModeChangeEvent>* a_eventSource) override; // slot 001  retail: sub_1405e80d0

    // flat union member was: const _A0x64c0a5c9__MenuModeChangeListener_vtbl* vtbl; // classhdr: vtable access

    void* menuModeScope;                      // 08  // src: GUESS (confidence: medium) (one-byte counted object made on entering menu mode, deleted on leaving)
};

static_assert(sizeof(_A0x64c0a5c9__MenuModeChangeListener) == 0x10, "_A0x64c0a5c9__MenuModeChangeListener layout");
static_assert(offsetof(_A0x64c0a5c9__MenuModeChangeListener, menuModeScope) == 0x08, "_A0x64c0a5c9__MenuModeChangeListener layout");
