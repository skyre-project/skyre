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
    uint32_t unk0C;                           // 0C  std::uint32_t
    unsigned char _pad_10[0x10];
    uint8_t unk20[4];                         // 20  std::uint8_t [0x4]
    uint32_t unk24;                           // 24  std::uint32_t
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    void* unk40;                              // 40

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SkyrimScript__PathingCallbackMgr* ScriptEventSink(); // sub_1409c1c40
    SKD_METHOD SkyrimScript__PathingCallbackMgr* Destruct_1409c2ab0(char flags /* src: GUESS (medium) */); // sub_1409c2ab0
    SKD_METHOD unsigned char AddLatent(int recordId /* src: GUESS (low) */, BSScript__Internal__VirtualMachine* owner /* src: GUESS (medium) */, int scopeArg /* src: GUESS (low) */); // sub_1409c1d40
    SKD_METHOD bool LoadGame(BSMemStorage* stream /* src: GUESS (medium) */); // sub_1409c1f70
    SKD_METHOD BSEventNotifyControl ProcessEvent_1409c2260(void* arg__p); // sub_1409c2260
    SKD_METHOD bool Save(void* stream__p);              // sub_1409c1e60
};

static_assert(sizeof(SkyrimScript__PathingCallbackMgr) == 0x48, "SkyrimScript__PathingCallbackMgr layout");
static_assert(offsetof(SkyrimScript__PathingCallbackMgr, unk0C) == 0x0C, "SkyrimScript__PathingCallbackMgr layout");
static_assert(offsetof(SkyrimScript__PathingCallbackMgr, unk20) == 0x20, "SkyrimScript__PathingCallbackMgr layout");
static_assert(offsetof(SkyrimScript__PathingCallbackMgr, unk24) == 0x24, "SkyrimScript__PathingCallbackMgr layout");
static_assert(offsetof(SkyrimScript__PathingCallbackMgr, unk28) == 0x28, "SkyrimScript__PathingCallbackMgr layout");
static_assert(offsetof(SkyrimScript__PathingCallbackMgr, unk2C) == 0x2C, "SkyrimScript__PathingCallbackMgr layout");
static_assert(offsetof(SkyrimScript__PathingCallbackMgr, unk30) == 0x30, "SkyrimScript__PathingCallbackMgr layout");
static_assert(offsetof(SkyrimScript__PathingCallbackMgr, unk40) == 0x40, "SkyrimScript__PathingCallbackMgr layout");
