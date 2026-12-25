// SkyrimScript::PathingCallbackMgr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript__PathingCallbackMgr.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonSDM (the family header of BSTSingletonSDM<SkyrimScript::PathingCallbackMgr,BSTSingletonSDMOpStaticBuffer>) at 08, BSTEventSink (the family header of BSTEventSink<BSPathEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonSDM=8, BSTEventSink=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonSDM.h"
#include "types/BSTEventSink.h"

struct SkyrimScript__PathingCallbackMgr;

struct SkyrimScript__PathingCallbackMgr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SkyrimScript__PathingCallbackMgr* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(SkyrimScript__PathingCallbackMgr_vtbl) == 0x10, "SkyrimScript__PathingCallbackMgr vtable");

struct BSScript__Internal__VirtualMachine;  // classhdr: method type
struct BSMemStorage;  // classhdr: method type
struct SkyrimScript__PathingCallbackMgr : public BSTSingletonSDM, public BSTEventSink {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript__PathingCallbackMgr(); // slot 000
    virtual int32_t ProcessEvent(const void* event, void* eventSource) override; // slot 001  retail: sub_1409c2260

    // flat union member was: const SkyrimScript__PathingCallbackMgr_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_8[0x4];
    uint32_t callbacksLock;                   // 0C  std::uint32_t  // src: GUESS (confidence: high) (spin lock held while the callback table is added to, saved or cleared)
    unsigned char _pad_10[0x10];
    uint8_t callbacks[4];                     // 20  std::uint8_t [0x4]  // src: GUESS (confidence: high) (start of the hash table that AddLatent inserts into and Save visits)
    uint32_t callbackCapacity;                // 24  std::uint32_t  // src: GUESS (confidence: high) (hash mask is this minus one, also the bound when clearing the table)
    uint32_t freeCallbackCount;               // 28  std::uint32_t  // src: GUESS (confidence: high) (raised on erase, Save writes capacity minus this as the entry count)
    uint32_t unk2C;                           // 2C  std::uint32_t
    void* callbackSentinel;                   // 30  // src: GUESS (confidence: high) (end marker that stops the walk along a hash chain)
    unsigned char _pad_38[0x8];
    void* callbackEntries;                    // 40  // src: GUESS (confidence: high) (entry array of the callback hash table, indexed by hashed key)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SkyrimScript__PathingCallbackMgr* ScriptEventSink(); // sub_1409c1c40
    SKD_METHOD SkyrimScript__PathingCallbackMgr* Destruct_1409c2ab0(char flags /* src: GUESS (medium) */); // sub_1409c2ab0
    SKD_METHOD unsigned char AddLatent(int recordId /* src: GUESS (low) */, BSScript__Internal__VirtualMachine* owner /* src: GUESS (medium) */, int scopeArg /* src: GUESS (low) */); // sub_1409c1d40
    SKD_METHOD bool LoadGame(BSMemStorage* stream /* src: GUESS (medium) */); // sub_1409c1f70
    SKD_METHOD BSEventNotifyControl ProcessEvent_1409c2260(void* arg__p); // sub_1409c2260
    SKD_METHOD bool Save(void* stream__p);              // sub_1409c1e60
};

static_assert(sizeof(SkyrimScript__PathingCallbackMgr) == 0x48, "SkyrimScript__PathingCallbackMgr layout");
static_assert(offsetof(SkyrimScript__PathingCallbackMgr, callbacksLock) == 0x0C, "SkyrimScript__PathingCallbackMgr layout");
static_assert(offsetof(SkyrimScript__PathingCallbackMgr, callbacks) == 0x20, "SkyrimScript__PathingCallbackMgr layout");
static_assert(offsetof(SkyrimScript__PathingCallbackMgr, callbackCapacity) == 0x24, "SkyrimScript__PathingCallbackMgr layout");
static_assert(offsetof(SkyrimScript__PathingCallbackMgr, freeCallbackCount) == 0x28, "SkyrimScript__PathingCallbackMgr layout");
static_assert(offsetof(SkyrimScript__PathingCallbackMgr, unk2C) == 0x2C, "SkyrimScript__PathingCallbackMgr layout");
static_assert(offsetof(SkyrimScript__PathingCallbackMgr, callbackSentinel) == 0x30, "SkyrimScript__PathingCallbackMgr layout");
static_assert(offsetof(SkyrimScript__PathingCallbackMgr, callbackEntries) == 0x40, "SkyrimScript__PathingCallbackMgr layout");
