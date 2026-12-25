// TESActionData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESActionData.cpp, src/game/actors/TESActionData.cpp;
// keep it in step with the class file.
// REAL BASES: BGSActionData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSActionData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSActionData.h"

struct BGSAction;
struct BGSActionData;
struct TESIdleForm;
struct TESObjectREFR;
struct TESActionData;

struct Actor;  // classhdr: method type
struct Opaque_14080e020_ctorArg3;  // classhdr: method type
struct Opaque_14080e0f0_arg3;  // classhdr: method type
struct ActorState;  // classhdr: method type
struct TESActionData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESActionData* self, unsigned int flags);
    /* 001 */ void* (*GetSourceActorState)(TESActionData* self);
    /* 002 */ void* Unk_02;
    /* 003 */ void* (*GetSourceSequencer)(TESActionData* self);
    /* 004 */ BGSActionData* (*Clone)(TESActionData* self);
    /* 005 */ bool (*Process)(TESActionData* self);
};
static_assert(sizeof(TESActionData_vtbl) == 0x30, "TESActionData vtable");

struct TESActionData : public BGSActionData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESActionData();                    // slot 000
    virtual void* GetSourceActorState() override;       // slot 001  retail: sub_14078db20
    virtual void Unk_02() override;                     // slot 002  retail: sub_14078db50
    virtual void* GetSourceSequencer() override;        // slot 003  retail: sub_14078db60
    virtual void* Clone() override;                     // slot 004  retail: sub_14078da40
    virtual bool Process() override;                    // slot 005  retail: sub_14078db80

    // flat union member was: const TESActionData_vtbl* vtbl;               // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESActionData* DeletingDtor(unsigned char flags /* src: GUESS (medium) */);       // sub_140240770
    SKD_METHOD void* Ctor0(Actor* arg /* src: GUESS (low) */, int index /* src: GUESS (medium) */); // sub_14080df60
    SKD_METHOD void* Ctor1(void* ctorArg2 /* src: GUESS (low) */, Opaque_14080e020_ctorArg3* ctorArg3 /* src: GUESS (low) */, int actionIndex /* src: GUESS (medium) */); // sub_14080e020
    SKD_METHOD void* Ctor2(void* arg2 /* src: GUESS (low) */, Opaque_14080e0f0_arg3* arg3 /* src: GUESS (low) */); // sub_14080e0f0
    SKD_METHOD BGSActionData* Clone_14078da40();        // sub_14078da40
    SKD_METHOD ActorState* GetSourceActorState_14078db20(); // sub_14078db20
    SKD_METHOD bool ResolveAnimEvent();                 // sub_1401f3b80
    SKD_METHOD uint64_t GetSourceSequencer_14078db60(); // sub_14078db60
};

static_assert(sizeof(TESActionData) == 0x60, "TESActionData layout");
static_assert(offsetof(TESActionData, source) == 0x08, "TESActionData layout");
static_assert(offsetof(TESActionData, target) == 0x10, "TESActionData layout");
static_assert(offsetof(TESActionData, action) == 0x18, "TESActionData layout");
static_assert(offsetof(TESActionData, priority) == 0x20, "TESActionData layout");
static_assert(offsetof(TESActionData, animEvent) == 0x28, "TESActionData layout");
static_assert(offsetof(TESActionData, targetAnimEvent) == 0x30, "TESActionData layout");
static_assert(offsetof(TESActionData, result) == 0x38, "TESActionData layout");
static_assert(offsetof(TESActionData, sequence) == 0x40, "TESActionData layout");
static_assert(offsetof(TESActionData, animObjIdle) == 0x48, "TESActionData layout");
static_assert(offsetof(TESActionData, sequenceIndex) == 0x50, "TESActionData layout");
static_assert(offsetof(TESActionData, flags) == 0x58, "TESActionData layout");
