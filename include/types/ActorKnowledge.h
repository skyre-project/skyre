// ActorKnowledge -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/actors/ActorKnowledge.cpp, src/game/actors/Actor/ActorKnowledge.cpp, src/game/actors/ActorKnowledge_p2.cpp;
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

struct DetectionListener;
struct DetectionState;
struct ActorKnowledge;

struct TESObjectREFR;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct ActorKnowledge_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ActorKnowledge* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(ActorKnowledge* self);
};
static_assert(sizeof(ActorKnowledge_vtbl) == 0x10, "ActorKnowledge vtable");

struct BGSSaveGameBuffer;  // classhdr: method type
struct ActorKnowledge : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ActorKnowledge();                   // slot 000

    // flat union member was: const ActorKnowledge_vtbl* vtbl;              // classhdr: vtable access

    uint32_t owner;                           // 10  ActorHandle
    uint32_t target;                          // 14  ActorHandle
    uint32_t factionFightReaction;            // 18  REX::TEnumSet<FIGHT_REACTION, std::uint32_t>
    clib::AITimeStamp shouldAttackTargetTimeStamp; // 1C  AITimeStamp
    DetectionState* detectionState;           // 20  NiPointer<DetectionState>
    clib::BSTArray<DetectionListener*> listeners; // 28  BSTArray<NiPointer<DetectionListener>>
    uint32_t flags;                           // 40  REX::TEnumSet<FLAGS, std::uint32_t>
    clib::AITimeStamp detectionQueuedTimeStamp; // 44  AITimeStamp

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool ProcessInteraction();               // sub_14071e230
    __declspec(noinline) void* Construct_1407c3a80();             // sub_1407c3a80
    __declspec(noinline) long long* Construct_1407c3b20(TESObjectREFR* refA /* src: GUESS (medium) */, TESObjectREFR* refB /* src: GUESS (medium) */); // sub_1407c3b20
    SKD_METHOD void AddDetectionListener(char* listener /* src: GUESS (high) */, int hookLevel /* src: GUESS (low) */);      // sub_1407c3c10
    SKD_METHOD void RemoveDetectionListener(long long* obj /* src: GUESS (medium) */); // sub_1407c3dc0
    SKD_METHOD void SetFloatAtF44IfUnsetAndNotifyProcess(unsigned newValue /* src: GUESS (medium) */); // sub_1407c4580
    SKD_METHOD ActorKnowledge* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_1407c49d0
    SKD_METHOD DetectionState* GetValidDetectionTarget(int kind /* src: GUESS (medium) */); // sub_1407c3eb0
    SKD_METHOD long long SetDetectionState(volatile long* newState /* src: GUESS (medium) */); // sub_1407c3fc0
    SKD_METHOD void SetDetectionState(long long* newObj /* src: GUESS (medium) */);           // sub_1407c4030
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_1407c4190
    SKD_METHOD void UpdateDetectionListeners();         // sub_1407c4340
    __declspec(noinline) unsigned CalculateFightReaction() throw(...);       // sub_1407c4680
    __declspec(noinline) long long ForceAddDetectionListener(void* item__p); // sub_1407c42d0
    SKD_METHOD unsigned QueueDetectionListenerUpdate(); // sub_1407c4750
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* ctx /* src: GUESS (low) */); // sub_1407c40d0
    static SKD_METHOD void UpdateQueuedDetectionListeners(); // sub_1407c3f20
    SKD_METHOD void ReleaseDetectionState();            // sub_1407c4090
};

static_assert(sizeof(ActorKnowledge) == 0x48, "ActorKnowledge layout");
static_assert(offsetof(ActorKnowledge, _refCount) == 0x08, "ActorKnowledge layout");
static_assert(offsetof(ActorKnowledge, unk0C) == 0x0C, "ActorKnowledge layout");
static_assert(offsetof(ActorKnowledge, owner) == 0x10, "ActorKnowledge layout");
static_assert(offsetof(ActorKnowledge, target) == 0x14, "ActorKnowledge layout");
static_assert(offsetof(ActorKnowledge, factionFightReaction) == 0x18, "ActorKnowledge layout");
static_assert(offsetof(ActorKnowledge, shouldAttackTargetTimeStamp) == 0x1C, "ActorKnowledge layout");
static_assert(offsetof(ActorKnowledge, detectionState) == 0x20, "ActorKnowledge layout");
static_assert(offsetof(ActorKnowledge, listeners) == 0x28, "ActorKnowledge layout");
static_assert(offsetof(ActorKnowledge, flags) == 0x40, "ActorKnowledge layout");
static_assert(offsetof(ActorKnowledge, detectionQueuedTimeStamp) == 0x44, "ActorKnowledge layout");
