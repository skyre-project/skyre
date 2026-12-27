// CombatGroupDetectionListener -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatGroupDetectionListener.cpp;
// keep it in step with the class file.
// REAL BASES: DetectionListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at DetectionListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/DetectionListener.h"

struct CombatGroupDetectionListener;

struct ActorKnowledge;  // classhdr: method type
struct CombatGroupDetectionListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatGroupDetectionListener* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatGroupDetectionListener* self);
    /* 002 */ void* DetectionUpdated;  // src: LE_MAP
    /* 003 */ void* DetectionListenerAdded;  // src: FO4_PDB
    /* 004 */ void* DetectionListenerRemoved;  // src: FO4_PDB
    /* 005 */ void* ClearCombatGroup;  // src: LE_MAP
};
static_assert(sizeof(CombatGroupDetectionListener_vtbl) == 0x30, "CombatGroupDetectionListener vtable");

struct CombatGroupDetectionListener : public DetectionListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatGroupDetectionListener();     // slot 000
    virtual SKD_METHOD unsigned DetectionUpdated(ActorKnowledge* apKnowledge /* name src: FO4_PDB */) override; // slot 002  sub_140817fa0
    virtual SKD_METHOD void ClearCombatGroup();         // slot 005  sub_140818090

    // flat union member was: const CombatGroupDetectionListener_vtbl* vtbl; // classhdr: vtable access

    void* combatGroup;                        // 10  // src: FO4_PDB +0x10 (old: unk10)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140822b60
};

static_assert(sizeof(CombatGroupDetectionListener) == 0x18, "CombatGroupDetectionListener layout");
static_assert(offsetof(CombatGroupDetectionListener, _refCount) == 0x08, "CombatGroupDetectionListener layout");
static_assert(offsetof(CombatGroupDetectionListener, unk0C) == 0x0C, "CombatGroupDetectionListener layout");
static_assert(offsetof(CombatGroupDetectionListener, combatGroup) == 0x10, "CombatGroupDetectionListener layout");
