// CharacterCollisionMessagePlayerAdapter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/CharacterCollisionMessagePlayerAdapter.cpp;
// keep it in step with the class file.
// REAL BASES: BSTEventSink<PositionPlayerEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<PositionPlayerEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<PositionPlayerEvent>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct PositionPlayerEvent;

struct CharacterCollisionMessagePlayerAdapter;

struct CharacterCollisionMessagePlayerAdapter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CharacterCollisionMessagePlayerAdapter* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(CharacterCollisionMessagePlayerAdapter_vtbl) == 0x10, "CharacterCollisionMessagePlayerAdapter vtable");

struct CharacterCollisionMessagePlayerAdapter : public BSTEventSinkT<PositionPlayerEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CharacterCollisionMessagePlayerAdapter(); // slot 000
    virtual BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSourceT<PositionPlayerEvent>* a_eventSource) override; // slot 001  retail: sub_140650c70

    // flat union member was: const CharacterCollisionMessagePlayerAdapter_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CharacterCollisionMessagePlayerAdapter* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140650cd0
    SKD_METHOD BSEventNotifyControl ProcessEvent_140650c70(int* mode /* src: GUESS (medium) */); // sub_140650c70
};

static_assert(sizeof(CharacterCollisionMessagePlayerAdapter) == 0x8, "CharacterCollisionMessagePlayerAdapter layout");
