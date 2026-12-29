// ActorMediator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/ActorMediator.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonSDM (the family header of BSTSingletonSDM<ActorMediator,BSTSingletonSDMOpStaticBuffer>) at 08, BSTEventSink (the family header of BSTEventSink<BSAnimationGraphEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonSDM=8, BSTEventSink=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonSDM.h"
#include "types/BSTEventSink.h"

struct ActorMediator;

struct BSAnimationGraphEvent;  // classhdr: method type
struct BSTEventSource;  // classhdr: method type
struct TESActionData;  // classhdr: method type
struct BGSActionData;  // classhdr: method type
struct ActorMediator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ActorMediator* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(ActorMediator_vtbl) == 0x10, "ActorMediator vtable");

struct ActorMediator : public BSTSingletonSDM, public BSTEventSink {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ActorMediator();                    // slot 000
    virtual int32_t ProcessEvent(const void* event, void* eventSource) override; // slot 001  retail: sub_1406dfe80

    // flat union member was: const ActorMediator_vtbl* vtbl;               // classhdr: vtable access

    unsigned char _pad_8[0x8];
    uint64_t callback;                        // 10  std::uint64_t  // src: FO4_PDB +0x10 (old: unk10)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSEventNotifyControl ProcessEvent(BSAnimationGraphEvent* key /* src: GUESS (low) */, BSTEventSource* extra /* src: GUESS (low) */);  // sub_1406dfe80
    SKD_METHOD ActorMediator* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1406e0160
    SKD_METHOD unsigned long long DoAction(TESActionData* ref /* src: GUESS (medium) */, unsigned long long unused3 /* src: GUESS (low) */, BGSActionData* actionData /* src: GUESS (low) */); // sub_1406dfbc0
    SKD_METHOD bool DoActionGetEvent(BGSActionData* actionData /* src: GUESS (medium) */); // sub_1406dff00
    SKD_METHOD long long DoActionRunEvent(BGSActionData* self /* src: GUESS (high) */); // sub_1406dff90
    SKD_METHOD void* Construct_1406dfb70();             // sub_1406dfb70
};

static_assert(sizeof(ActorMediator) == 0x18, "ActorMediator layout");
static_assert(offsetof(ActorMediator, callback) == 0x10, "ActorMediator layout");
