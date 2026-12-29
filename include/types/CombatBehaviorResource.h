// CombatBehaviorResource -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorResource.cpp, src/game/ai/combat/CombatBehaviorResource_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct Struct_14086e340;
struct CombatBehaviorResource;

struct CombatBehaviorResource_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatBehaviorResource* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatBehaviorResource* self);
};
static_assert(sizeof(CombatBehaviorResource_vtbl) == 0x10, "CombatBehaviorResource vtable");

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorResource : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorResource();           // slot 000

    // flat union member was: const CombatBehaviorResource_vtbl* vtbl;      // classhdr: vtable access

    void* controller;                         // 10  // src: FO4_PDB +0x10 (old: unk10)
    clib::BSFixedString resourceID;           // 18  BSFixedString  // src: FO4_PDB +0x18 (old: unk18)
    Struct_14086e340* owner;                  // 20  (retail code: Struct_14086e340)  // src: FO4_PDB +0x20 (old: unk20)
    clib::BSTArray<void> interruptedThreadStack; // 28  BSTArray<void>  // src: FO4_PDB +0x28 (old: unk28)
    clib::BSTArray<void> threadArray;         // 40  BSTArray<void>  // src: FO4_PDB +0x40 (old: unk40)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool AcquireResource(char* node /* src: GUESS (medium) */, unsigned prio /* src: GUESS (medium) */, bool suspend /* src: GUESS (medium) */); // sub_1408717c0
    SKD_METHOD void ClearOwner(char* expectedKey /* src: GUESS (medium) */);    // sub_140871ab0
    SKD_METHOD CombatBehaviorResource* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140872810
    SKD_METHOD void** Destruct();                       // sub_140871700
    SKD_METHOD void* Construct_140871650(char* owner /* src: GUESS (medium) */, void* const* fixedName /* src: GUESS (medium) */); // sub_140871650
    SKD_METHOD void ReleaseResource(char* target /* src: GUESS (high) */); // sub_140871950
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_140871b50
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream); // sub_140871c90
};

static_assert(sizeof(CombatBehaviorResource) == 0x58, "CombatBehaviorResource layout");
static_assert(offsetof(CombatBehaviorResource, _refCount) == 0x08, "CombatBehaviorResource layout");
static_assert(offsetof(CombatBehaviorResource, unk0C) == 0x0C, "CombatBehaviorResource layout");
static_assert(offsetof(CombatBehaviorResource, controller) == 0x10, "CombatBehaviorResource layout");
static_assert(offsetof(CombatBehaviorResource, resourceID) == 0x18, "CombatBehaviorResource layout");
static_assert(offsetof(CombatBehaviorResource, owner) == 0x20, "CombatBehaviorResource layout");
static_assert(offsetof(CombatBehaviorResource, interruptedThreadStack) == 0x28, "CombatBehaviorResource layout");
static_assert(offsetof(CombatBehaviorResource, threadArray) == 0x40, "CombatBehaviorResource layout");
