// SkyrimVM::EventRelayFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimVM/SkyrimVM__EventRelayFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: TESObjectREFRDef__IAliasFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESObjectREFRDef__IAliasFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESObjectREFRDef__IAliasFunctor.h"

struct BSScript__IVirtualMachine;
struct SkyrimVM__EventRelayFunctor;

struct BGSRefAlias;  // classhdr: method type
struct SkyrimVM__EventRelayFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(SkyrimVM__EventRelayFunctor_vtbl) == 0x10, "SkyrimVM__EventRelayFunctor vtable");

struct SkyrimVM__EventRelayFunctor : public TESObjectREFRDef__IAliasFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimVM__EventRelayFunctor();      // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_1409e33e0

    // flat union member was: const SkyrimVM__EventRelayFunctor_vtbl* vtbl; // classhdr: vtable access

    void* unk10;                              // 10
    BSScript__IVirtualMachine* virtualMachine; // 18  (run time: BSScript::IVirtualMachine)  // src: GUESS (confidence: high) (virtual machine that the event is sent through)
    void* eventFilter;                        // 20  // src: GUESS (confidence: high) (optional filter whose ObjectPasses decides whether the event is sent)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Invoke(BGSRefAlias* eventData /* src: GUESS (low) */); // sub_1409e33e0
    SKD_METHOD SkyrimVM__EventRelayFunctor* Destruct_1409f0710(char flags /* src: GUESS (medium) */); // sub_1409f0710
};

static_assert(sizeof(SkyrimVM__EventRelayFunctor) == 0x28, "SkyrimVM__EventRelayFunctor layout");
static_assert(offsetof(SkyrimVM__EventRelayFunctor, unk08) == 0x08, "SkyrimVM__EventRelayFunctor layout");
static_assert(offsetof(SkyrimVM__EventRelayFunctor, unk10) == 0x10, "SkyrimVM__EventRelayFunctor layout");
static_assert(offsetof(SkyrimVM__EventRelayFunctor, virtualMachine) == 0x18, "SkyrimVM__EventRelayFunctor layout");
static_assert(offsetof(SkyrimVM__EventRelayFunctor, eventFilter) == 0x20, "SkyrimVM__EventRelayFunctor layout");
