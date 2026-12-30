// BGSImpactManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSImpactManager/BGSImpactManager.cpp, src/shared/tesforms/BGSImpactManager/BGSImpactManager_p2.cpp, src/shared/tesforms/BGSImpactManager/BGSImpactManager_p3.cpp;
// keep it in step with the class file.
// REAL BASES: BSTEventSink<BGSFootstepEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BGSFootstepEvent>) at 00, BSTEventSink<BGSCombatImpactEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BGSCombatImpactEvent>) at 08, BSTEventSink<BGSCollisionSoundEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BGSCollisionSoundEvent>) at 10, BSTSingletonSDM (the family header of BSTSingletonSDM<BGSImpactManager,BSTSingletonSDMOpStaticBuffer>) at 18 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<BGSFootstepEvent>=0, BSTEventSink<BGSCombatImpactEvent>=8, BSTEventSink<BGSCollisionSoundEvent>=10, BSTSingletonSDM=18
// inherit.py: was __vftable_BSTEventSink -> the vtable pointer of base BSTEventSink<BGSCombatImpactEvent> at 8
// inherit.py: was __vftable_BSTEventSink_10 -> the vtable pointer of base BSTEventSink<BGSCollisionSoundEvent> at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"
#include "types/BSTSingletonSDM.h"

struct BGSCombatImpactEvent;
struct BGSCollisionSoundEvent;

struct BGSImpactManager;

struct BGSFootstepEvent;  // classhdr: method type
struct BSTEventSource;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSImpactDataSet;  // classhdr: method type
struct ProcessLists;  // classhdr: method type
struct BGSImpactManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSImpactManager* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(BGSImpactManager_vtbl) == 0x10, "BGSImpactManager vtable");

struct BGSImpactManager : public BSTEventSinkT<BGSFootstepEvent>, public BSTEventSinkT<BGSCombatImpactEvent>, public BSTEventSinkT<BGSCollisionSoundEvent>, public BSTSingletonSDM {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSImpactManager();                 // slot 000
    virtual BSEventNotifyControl ProcessEvent(const BGSFootstepEvent* a_event, BSTEventSourceT<BGSFootstepEvent>* a_eventSource) override; // slot 001  retail: sub_140641af0
    virtual BSEventNotifyControl ProcessEvent(const BGSCombatImpactEvent* a_event, BSTEventSourceT<BGSCombatImpactEvent>* a_eventSource) override; // base BSTEventSink<BGSCombatImpactEvent> at 8, slot 001  retail: sub_140642140
    virtual BSEventNotifyControl ProcessEvent(const BGSCollisionSoundEvent* a_event, BSTEventSourceT<BGSCollisionSoundEvent>* a_eventSource) override; // base BSTEventSink<BGSCollisionSoundEvent> at 10, slot 001  retail: sub_140642420

    // flat union member was: const BGSImpactManager_vtbl* vtbl;            // classhdr: vtable access

    uint32_t lockOwnerThread;                 // 18  std::uint32_t  // src: GUESS (confidence: low) (compared with the thread id on unlock; one use disagrees)
    uint32_t lockCount;                       // 1C  std::uint32_t  // src: GUESS (confidence: high) (recursion count of the spin lock whose owner thread is lockOwnerThread)
    uint8_t collisionSoundHistory[8];         // 20  std::uint8_t [0x8]  // src: FO4_PDB (confidence: high) BGSImpactManager::CollisionSoundHistory (list head walked in CleanCollisionSoundHistory in both games)
    clib::BSTArray<void> unk28;               // 28  BSTArray<void>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSEventNotifyControl ProcessEvent(BGSFootstepEvent* event, BSTEventSource*);        // sub_140641af0
    SKD_METHOD BSEventNotifyControl ProcessEvent(void** event /* src: GUESS (high) */);           // sub_140642140
    SKD_METHOD BSEventNotifyControl ProcessEvent(unsigned int* keyPair /* src: GUESS (medium) */);        // sub_140642420
    SKD_METHOD char PlayImpactDataSounds(long long* desc /* src: GUESS (medium) */); // sub_140642610
    SKD_METHOD BGSImpactManager* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_140661bd0
    SKD_METHOD unsigned int Unlock(char increment /* src: GUESS (medium) */); // sub_1406438b0
    SKD_METHOD bool PlayImpactEffect(TESObjectREFR* ref, BGSImpactDataSet* impactSet, const char* nodeName, float* dir, float length, char rotate, char localRotate); // sub_140642960
    SKD_METHOD long long CleanCollisionSoundHistory(int now /* src: GUESS (low) */); // sub_140642750
    SKD_METHOD ProcessLists* KnockAreaEffect(float* origin /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, float range /* src: GUESS (medium) */);   // sub_140643490
    SKD_METHOD bool CollisionSoundPlayedRecently(const unsigned int* ids /* src: GUESS (medium) */, unsigned int now /* src: GUESS (low) */); // sub_140643c30
};

static_assert(sizeof(BGSImpactManager) == 0x40, "BGSImpactManager layout");
// inherit.py: base BSTEventSink<BGSCombatImpactEvent> at 0x08 (was offsetof(BGSImpactManager, __vftable_BSTEventSink); `inherit.py verify` checks it)
// inherit.py: base BSTEventSink<BGSCollisionSoundEvent> at 0x10 (was offsetof(BGSImpactManager, __vftable_BSTEventSink_10); `inherit.py verify` checks it)
static_assert(offsetof(BGSImpactManager, lockOwnerThread) == 0x18, "BGSImpactManager layout");
static_assert(offsetof(BGSImpactManager, lockCount) == 0x1C, "BGSImpactManager layout");
static_assert(offsetof(BGSImpactManager, collisionSoundHistory) == 0x20, "BGSImpactManager layout");
static_assert(offsetof(BGSImpactManager, unk28) == 0x28, "BGSImpactManager layout");
