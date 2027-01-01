// SkyrimScript::QuestCallbackMgr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript__QuestCallbackMgr.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct SkyrimScript__QuestCallbackMgr;

struct TESQuestStartStopEvent;  // classhdr: method type
struct SkyrimScript__QuestCallbackMgr_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(SkyrimScript__QuestCallbackMgr_vtbl) == 0x10, "SkyrimScript__QuestCallbackMgr vtable");

struct BSMemStorage;  // classhdr: method type
struct SkyrimScript__QuestCallbackMgr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript__QuestCallbackMgr();   // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const SkyrimScript__QuestCallbackMgr_vtbl* vtbl; // classhdr: vtable access

    void* __vftable_BSTEventSink;             // 08
    void* __vftable_BSTEventSink_10;          // 10
    uint8_t unk18[4];                         // 18  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t questStartCallbacksLock;         // 1C  std::uint32_t  // src: GUESS (confidence: high) (lock taken in WaitForQuestStartImpl around its callback table)
    unsigned char _pad_20[0x8];
    uint8_t unk28[8];                         // 28  src: SHAPE (embedded object: only its address is taken)
    uint8_t questStartCallbacks[4];           // 30  std::uint8_t [0x4]  // src: GUESS (confidence: medium) (callback table filled by WaitForQuestStartImpl under its own lock)
    uint32_t unk34;                           // 34  std::uint32_t
    unsigned int unk38;                       // 38
    uint32_t unk3C;                           // 3C  std::uint32_t
    uint64_t unk40;                           // 40  std::uint64_t
    unsigned char _pad_48[0x8];
    uint64_t unk50;                           // 50  std::uint64_t
    uint64_t questStageCallbacksLock;         // 58  std::uint64_t  // src: GUESS (confidence: high) (spin lock taken around every use of the quest stage callback table)
    clib::BSTScatterTable questStageCallbacks; // 60  BSTScatterTable  // src: GUESS (confidence: high) (table that WaitForQuestStage adds to and the stage done event looks up)
    uint64_t eventProcessedCallbacksLock;     // 90  std::uint64_t  // src: GUESS (confidence: medium) (lock of the table that the event processed handler looks up)
    uint8_t unk98[8];                         // 98  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t eventProcessedCallbacks[4];       // A0  std::uint8_t [0x4]  // src: GUESS (confidence: medium) (third saved callback table, served by the event processed handler)
    uint32_t unkA4;                           // A4  std::uint32_t
    unsigned int unkA8;                       // A8
    uint32_t unkAC;                           // AC  std::uint32_t
    uint64_t unkB0;                           // B0  std::uint64_t
    unsigned char _pad_B8[0x8];
    uint64_t unkC0;                           // C0  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Script_1409c6260();                // sub_1409c6260
    SKD_METHOD BSEventNotifyControl RemoveCallbackRecord(void* record /* src: GUESS (low) */); // sub_1409c6800
    SKD_METHOD BSEventNotifyControl UnregisterFormEntry(TESQuestStartStopEvent* key /* src: GUESS (medium) */); // sub_1409c69e0
    SKD_METHOD BSEventNotifyControl RemoveEntry(unsigned int* key /* src: GUESS (medium) */); // sub_1409c6d30
    SKD_METHOD SkyrimScript__QuestCallbackMgr* Construct(char flags /* src: GUESS (low) */); // sub_1409cb120
    SKD_METHOD SkyrimScript__QuestCallbackMgr* sub_1409cb0d4(char deleteFlags /* src: GUESS (high) */); // sub_1409cb0d4
    SKD_METHOD SkyrimScript__QuestCallbackMgr* sub_1409cb0e0(char deleteFlags /* src: GUESS (high) */); // sub_1409cb0e0
    SKD_METHOD bool SaveGame(BSMemStorage* memStorage); // sub_1409c7060
    SKD_METHOD void RemoveEventHandler(unsigned key /* src: GUESS (medium) */, int handler /* src: GUESS (low) */, int context /* src: GUESS (low) */); // sub_1409c66c0
    SKD_METHOD bool Load(void* a2__p);                  // sub_1409c7330
    SKD_METHOD void SkyrimScript_QuestCallbackMgr_ClearScatterTables();               // sub_1409c7bc0
};

static_assert(sizeof(SkyrimScript__QuestCallbackMgr) == 0xC8, "SkyrimScript__QuestCallbackMgr layout");
static_assert(offsetof(SkyrimScript__QuestCallbackMgr, __vftable_BSTEventSink) == 0x08, "SkyrimScript__QuestCallbackMgr layout");
static_assert(offsetof(SkyrimScript__QuestCallbackMgr, __vftable_BSTEventSink_10) == 0x10, "SkyrimScript__QuestCallbackMgr layout");
static_assert(offsetof(SkyrimScript__QuestCallbackMgr, unk18) == 0x18, "SkyrimScript__QuestCallbackMgr layout");
static_assert(offsetof(SkyrimScript__QuestCallbackMgr, questStartCallbacksLock) == 0x1C, "SkyrimScript__QuestCallbackMgr layout");
static_assert(offsetof(SkyrimScript__QuestCallbackMgr, unk28) == 0x28, "SkyrimScript__QuestCallbackMgr layout");
static_assert(offsetof(SkyrimScript__QuestCallbackMgr, questStartCallbacks) == 0x30, "SkyrimScript__QuestCallbackMgr layout");
static_assert(offsetof(SkyrimScript__QuestCallbackMgr, unk34) == 0x34, "SkyrimScript__QuestCallbackMgr layout");
static_assert(offsetof(SkyrimScript__QuestCallbackMgr, unk3C) == 0x3C, "SkyrimScript__QuestCallbackMgr layout");
static_assert(offsetof(SkyrimScript__QuestCallbackMgr, unk40) == 0x40, "SkyrimScript__QuestCallbackMgr layout");
static_assert(offsetof(SkyrimScript__QuestCallbackMgr, unk50) == 0x50, "SkyrimScript__QuestCallbackMgr layout");
static_assert(offsetof(SkyrimScript__QuestCallbackMgr, questStageCallbacksLock) == 0x58, "SkyrimScript__QuestCallbackMgr layout");
static_assert(offsetof(SkyrimScript__QuestCallbackMgr, questStageCallbacks) == 0x60, "SkyrimScript__QuestCallbackMgr layout");
static_assert(offsetof(SkyrimScript__QuestCallbackMgr, eventProcessedCallbacksLock) == 0x90, "SkyrimScript__QuestCallbackMgr layout");
static_assert(offsetof(SkyrimScript__QuestCallbackMgr, unk98) == 0x98, "SkyrimScript__QuestCallbackMgr layout");
static_assert(offsetof(SkyrimScript__QuestCallbackMgr, eventProcessedCallbacks) == 0xA0, "SkyrimScript__QuestCallbackMgr layout");
static_assert(offsetof(SkyrimScript__QuestCallbackMgr, unkA4) == 0xA4, "SkyrimScript__QuestCallbackMgr layout");
static_assert(offsetof(SkyrimScript__QuestCallbackMgr, unkAC) == 0xAC, "SkyrimScript__QuestCallbackMgr layout");
static_assert(offsetof(SkyrimScript__QuestCallbackMgr, unkB0) == 0xB0, "SkyrimScript__QuestCallbackMgr layout");
static_assert(offsetof(SkyrimScript__QuestCallbackMgr, unkC0) == 0xC0, "SkyrimScript__QuestCallbackMgr layout");
