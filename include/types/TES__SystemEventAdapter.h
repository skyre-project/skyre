// TES::SystemEventAdapter -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TES/TES__SystemEventAdapter.cpp, src/shared/tesforms/TES__SystemEventAdapter.cpp;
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

struct TES__SystemEventAdapter;

struct BSSystemEvent;  // classhdr: method type
struct TES__SystemEventAdapter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TES__SystemEventAdapter* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(TES__SystemEventAdapter_vtbl) == 0x10, "TES__SystemEventAdapter vtable");

struct TES__SystemEventAdapter : public BSTEventSinkT<BSSystemEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TES__SystemEventAdapter();          // slot 000
    virtual BSEventNotifyControl ProcessEvent(const BSSystemEvent* a_event, BSTEventSourceT<BSSystemEvent>* a_eventSource) override; // slot 001  retail: sub_1401abbf0

    // flat union member was: const TES__SystemEventAdapter_vtbl* vtbl;     // classhdr: vtable access

    uint8_t unk08;                            // 08  std::uint8_t
    unsigned char _pad_9[0x7];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) TES__SystemEventAdapter* SystemEventAdapter_1401abb50(); // sub_1401abb50
    SKD_METHOD TES__SystemEventAdapter* Destruct_1401b45f0(unsigned int flag /* src: GUESS (medium) */) noexcept; // sub_1401b45f0
    SKD_METHOD void** Destruct_1401abba0();             // sub_1401abba0
    SKD_METHOD int ProcessEvent_1401abbf0(const BSSystemEvent* event, void* source); // sub_1401abbf0
};

static_assert(sizeof(TES__SystemEventAdapter) == 0x10, "TES__SystemEventAdapter layout");
static_assert(offsetof(TES__SystemEventAdapter, unk08) == 0x08, "TES__SystemEventAdapter layout");
