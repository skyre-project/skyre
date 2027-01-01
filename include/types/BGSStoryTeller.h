// BGSStoryTeller -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSStoryTeller/BGSStoryTeller.cpp, src/shared/tesforms/BGSStoryTeller/BGSStoryTeller_p2.cpp, src/shared/tesforms/BGSStoryTeller/BGSStoryTeller_p4.cpp, src/shared/tesforms/BGSStoryTeller/BGSStoryTeller_p3.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonSDM (the family header of BSTSingletonSDM<BGSStoryTeller,BSTSingletonSDMOpStaticBuffer>) at 08, BSTEventSink (the family header of BSTEventSink<TESQuestStageItemDoneEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonSDM=8, BSTEventSink=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonSDM.h"
#include "types/BSTEventSink.h"

struct TESQuest;
struct BGSStoryTeller;

struct BGSLoadGameBuffer;  // classhdr: method type
struct Struct_14053a2a0;  // classhdr: method type
struct TESTopicInfo;  // classhdr: method type
struct Actor;  // classhdr: method type
struct BGSStoryTeller_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSStoryTeller* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(BGSStoryTeller_vtbl) == 0x10, "BGSStoryTeller vtable");

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSStoryTeller : public BSTSingletonSDM, public BSTEventSink {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSStoryTeller();                   // slot 000
    virtual int32_t ProcessEvent(const void* event, void* eventSource) override; // slot 001  retail: sub_14053a270

    // flat union member was: const BGSStoryTeller_vtbl* vtbl;              // classhdr: vtable access

    unsigned char _pad_8[0x1];
    uint8_t pad09;                            // 09  std::uint8_t
    uint16_t pad0A;                           // 0A  std::uint16_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    clib::BSTArray<TESQuest*> queuedStartQuests; // 10  BSTArray<TESQuest*>
    clib::BSTArray<TESQuest*> runningQuests;  // 28  BSTArray<TESQuest*>
    clib::BSTArray<TESQuest*> queuedStopQuests; // 40  BSTArray<TESQuest*>
    clib::BSTArray<TESQuest*> infoClearQuests; // 58  BSTArray<TESQuest*>
    clib::BSTArray<TESQuest*> helloTopicQuests; // 70  BSTArray<TESQuest*>
    clib::BSTArray<TESQuest*> greetingTopicQuests; // 88  BSTArray<TESQuest*>
    bool startUpQuestsInitialized;            // A0
    uint8_t padA1;                            // A1  std::uint8_t
    uint16_t padA2;                           // A2  std::uint16_t
    uint32_t padA4;                           // A4  std::uint32_t
    clib::BSTScatterTable questStageWaitMap;  // A8  BSTHashMap<std::uint32_t, BSTArray<BSTTuple<std::uint32_t, std::uint32_t>>*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSEventNotifyControl ProcessEvent(unsigned int* packed /* src: GUESS (low) */);        // sub_14053a270
    SKD_METHOD void ProcessStartQuestQueue();           // sub_14053a370
    SKD_METHOD int BeginStartUpQuest(TESQuest* apQuest /* name src: FO4_PDB */); // sub_14053aa50
    SKD_METHOD unsigned long UpdateRunningQuests(char* a2); // sub_14053ad40
    __declspec(noinline) void* ShutDownQuestHelper(void* obj /* src: GUESS (medium) */); // sub_14053c260
    SKD_METHOD BGSStoryTeller* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14053d110
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (high) */);     // sub_14053b7b0
    static SKD_METHOD void* StartUpQuests();            // sub_14053bcf0
    __declspec(noinline) void AddStoryEvent(Struct_14053a2a0* aStoryEvent /* name src: FO4_PDB */);      // sub_14053a2a0
    SKD_METHOD long long FindQuestsForEventsAndUpdate(long long apJobList /* name src: FO4_PDB */); // sub_14053a340
    SKD_METHOD void RefreshQuests();                    // sub_14053a9f0
    SKD_METHOD bool IsQuestQueued(TESQuest* quest /* src: GUESS (high) */); // sub_140539830
    SKD_METHOD long long* RunStartUpQuests();           // sub_14053bbf0
    SKD_METHOD TESTopicInfo* GetRunningQuestTopicInfo(unsigned topicId /* src: GUESS (low) */, unsigned queryFlags /* src: GUESS (low) */, Actor* keyA /* src: GUESS (low) */, Actor* keyB /* src: GUESS (low) */, uint64_t p6 /* src: GUESS (low) */, uint64_t p7 /* src: GUESS (low) */); // sub_14053bdd0
    SKD_METHOD void Destruct();                         // sub_14053a0c0
    __declspec(noinline) BGSStoryTeller* Construct_140539f70();   // sub_140539f70
    SKD_METHOD void BeginShutDownQuest(void* obj);      // sub_14053ab80
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buffer /* src: GUESS (high) */);    // sub_14053b480
    SKD_METHOD void Revert();                           // sub_14053baf0
    SKD_METHOD long long AddWaitingStageForQuest(unsigned stageKey /* src: GUESS (medium) */, unsigned waitFirst /* src: GUESS (medium) */, unsigned waitSecond /* src: GUESS (medium) */); // sub_14053c0c0
    SKD_METHOD void RemoveWaitingStageForQuest(unsigned int auiQuestID /* name src: FO4_PDB */, int auiStageID /* name src: FO4_PDB */, int auiStageItemID /* name src: FO4_PDB */); // sub_14053c370
    SKD_METHOD void BuildDialogueMenuTopicArrays(int flags /* src: GUESS (low) */, void* context__p); // sub_14053bfc0
};

static_assert(sizeof(BGSStoryTeller) == 0xD8, "BGSStoryTeller layout");
// inherit.py: __vftable_BSTSingletonSDM_ at 0x08 was padding inside a base
static_assert(offsetof(BGSStoryTeller, pad09) == 0x09, "BGSStoryTeller layout");
static_assert(offsetof(BGSStoryTeller, pad0A) == 0x0A, "BGSStoryTeller layout");
static_assert(offsetof(BGSStoryTeller, pad0C) == 0x0C, "BGSStoryTeller layout");
static_assert(offsetof(BGSStoryTeller, queuedStartQuests) == 0x10, "BGSStoryTeller layout");
static_assert(offsetof(BGSStoryTeller, runningQuests) == 0x28, "BGSStoryTeller layout");
static_assert(offsetof(BGSStoryTeller, queuedStopQuests) == 0x40, "BGSStoryTeller layout");
static_assert(offsetof(BGSStoryTeller, infoClearQuests) == 0x58, "BGSStoryTeller layout");
static_assert(offsetof(BGSStoryTeller, helloTopicQuests) == 0x70, "BGSStoryTeller layout");
static_assert(offsetof(BGSStoryTeller, greetingTopicQuests) == 0x88, "BGSStoryTeller layout");
static_assert(offsetof(BGSStoryTeller, startUpQuestsInitialized) == 0xA0, "BGSStoryTeller layout");
static_assert(offsetof(BGSStoryTeller, padA1) == 0xA1, "BGSStoryTeller layout");
static_assert(offsetof(BGSStoryTeller, padA2) == 0xA2, "BGSStoryTeller layout");
static_assert(offsetof(BGSStoryTeller, padA4) == 0xA4, "BGSStoryTeller layout");
static_assert(offsetof(BGSStoryTeller, questStageWaitMap) == 0xA8, "BGSStoryTeller layout");
