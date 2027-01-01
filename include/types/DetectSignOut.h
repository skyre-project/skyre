// DetectSignOut -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/DetectSignOut.cpp;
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

struct BSSystemEvent;

struct DetectSignOut;

struct DetectSignOut_vtbl {
    /* 000 */ void* (*__vecDelDtor)(DetectSignOut* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(DetectSignOut_vtbl) == 0x10, "DetectSignOut vtable");

struct DetectSignOut : public BSTEventSinkT<BSSystemEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DetectSignOut();                    // slot 000
    virtual BSEventNotifyControl ProcessEvent(const BSSystemEvent* a_event, BSTEventSourceT<BSSystemEvent>* a_eventSource) override; // slot 001  retail: sub_140662c80

    // flat union member was: const DetectSignOut_vtbl* vtbl;               // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD DetectSignOut* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) noexcept;       // sub_140661c80
    __declspec(noinline) void** Destruct_140660a00();             // sub_140660a00
};

static_assert(sizeof(DetectSignOut) == 0x8, "DetectSignOut layout");
