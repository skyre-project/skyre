// BGSAnimSoundStateManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSAnimSoundStateManager.cpp;
// keep it in step with the class file.
// REAL BASES: BSTEventSink<BGSAnimSoundEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BGSAnimSoundEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<BGSAnimSoundEvent>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct BGSAnimSoundEvent;

struct BGSAnimSoundStateManager;

struct BGSAnimSoundStateManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSAnimSoundStateManager* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(BGSAnimSoundStateManager_vtbl) == 0x10, "BGSAnimSoundStateManager vtable");

struct BGSAnimSoundStateManager : public BSTEventSinkT<BGSAnimSoundEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSAnimSoundStateManager();         // slot 000
    virtual BSEventNotifyControl ProcessEvent(const BGSAnimSoundEvent* a_event, BSTEventSourceT<BGSAnimSoundEvent>* a_eventSource) override; // slot 001  retail: sub_1401f4700

    // flat union member was: const BGSAnimSoundStateManager_vtbl* vtbl;    // classhdr: vtable access

    unsigned char _pad_8[0x8];
    clib::BSTScatterTable soundMapsByFormID;  // 10  BSTScatterTable  // src: GUESS (confidence: high) (keyed by form ID; each value maps a name to a playing sound handle)
    unsigned char lock[0x8];                  // 40  src: GUESS (confidence: low) (the name its methods used for it)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSAnimSoundStateManager* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1401f5770
    SKD_METHOD BSEventNotifyControl ProcessEvent_1401f4700(void* a2__p); // sub_1401f4700
};

static_assert(sizeof(BGSAnimSoundStateManager) == 0x48, "BGSAnimSoundStateManager layout");  // size: what the code frees
static_assert(offsetof(BGSAnimSoundStateManager, soundMapsByFormID) == 0x10, "BGSAnimSoundStateManager layout");
