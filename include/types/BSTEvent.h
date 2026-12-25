// BSTEvent -- the event-sink class templates: BSTEventSinkT<Event> (the exe's BSTEventSink<Event>, one RTTI class per
// event type, 139 instances) and BSTEventSourceT<Event> (the exe's BSTEventSource<Event>). Hand-written (EVID1 w9,
// 2026-11-29; gen_type_headers.py HAND) for our tools: a class registered in
// our tools with a base `BSTEventSink<X>` declares `public BSTEventSinkT<X>` (inherit.py
// TEMPLATE_BASES); a class registered with the bare `BSTEventSink` still declares the family header.
//
// Why `...T`: types/BSTEventSink.h and types/BSTEventSource.h are the generated NON-template headers of the families
// (one layout for every instance; the 149 shared class-file methods Destruct_* / Construct_* of
// engine/bscore/BSTEventSink/BSTEventSink.cpp and the raw `BSTEventSink*` / `BSTEventSource*` other code passes
// around). C++ cannot have a class and a class template of one name, so the templates carry a T.
//
// Names and slot order: // src: EXE (RTTI .?AV?$BSTEventSink@... : vtable of 2 slots, 0 = the scalar deleting
// destructor, 1 = ProcessEvent; all 139 instances' own vtables hold _purecall in slot 1: the CRT import thunk
// sub_1415a97c8, so ProcessEvent is pure).
// Signature: // src: COMMONLIB (CommonLibSSE-NG include/RE/B/BSTEvent.h: `virtual BSEventNotifyControl
// ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;`); BSEventNotifyControl is in skd.h.
// Layout: a vtable pointer only (sizeof 8); BSTEventSourceT adds nothing to BSTEventSource (sizeof 0x58).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"

template <class Event>
struct BSTEventSourceT : public BSTEventSource {
};

template <class Event>
struct BSTEventSinkT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTEventSinkT();                    // slot 000
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSourceT<Event>* a_eventSource) = 0; // slot 001
};
// No conversion helper on purpose: an inline member (`AsSink()`) is NOT inlined in the class files' build (the object
// gets a call and a COMDAT; EVID1 w9 measured it), so code that needs the family type casts explicitly:
// `static_cast<BSTEventSinkT<X>&>(d)` for the base subobject, `reinterpret_cast<BSTEventSink*>(...)` for the
// family header's class methods.

static_assert(sizeof(BSTEventSinkT<void>) == 0x8, "BSTEventSinkT layout");
static_assert(sizeof(BSTEventSourceT<void>) == 0x58, "BSTEventSourceT layout");
static_assert(sizeof(BSTEventSourceT<void>) == sizeof(BSTEventSource), "BSTEventSourceT layout");
