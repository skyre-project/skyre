// BGSStoryManagerQuestFinder -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSStoryManagerQuestFinder.cpp;
// keep it in step with the class file.
// REAL BASES: BGSStoryManagerTreeVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSStoryManagerTreeVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSStoryManagerTreeVisitor.h"

struct BGSStoryManagerQuestNode;
struct BGSStoryManagerTreeForm;
struct BGSStoryManagerQuestFinder;

struct BGSStoryManagerEventNode;  // classhdr: method type
struct TESQuest;  // classhdr: method type
struct BGSStoryManagerQuestFinder_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSStoryManagerQuestFinder* self, unsigned int flags);
    /* 001 */ void* VisitBranchNode;
    /* 002 */ void* VisitQuestNode;
    /* 003 */ void* VisitQuest;
    /* 004 */ void (*Revert)(BGSStoryManagerQuestFinder* self);
};
static_assert(sizeof(BGSStoryManagerQuestFinder_vtbl) == 0x28, "BGSStoryManagerQuestFinder vtable");

struct BGSStoryManagerQuestFinder : public BGSStoryManagerTreeVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSStoryManagerQuestFinder();       // slot 000
    virtual void VisitBranchNode() override;            // slot 001  retail: sub_140536570
    virtual void VisitQuestNode() override;             // slot 002  retail: sub_1405367f0
    virtual void VisitQuest() override;                 // slot 003  retail: sub_1405371c0
    virtual void Revert() override;                     // slot 004  retail: sub_140537440

    // flat union member was: const BGSStoryManagerQuestFinder_vtbl* vtbl;  // classhdr: vtable access

    int32_t eventID;                          // 40  std::int32_t  // src: FO4_PDB +0x40 (old: unk40)
    unsigned char _pad_44[0x4];
    void* event;                              // 48  // src: FO4_PDB +0x48 (old: unk48)
    void* foundQuestA;                        // 50  // src: FO4_PDB +0x50 (old: unk50)
    int16_t unk58;                            // 58  std::int16_t
    unsigned char _pad_5A[0xE];
    uint8_t numQuestsStarted[4];              // 68  std::uint8_t [0x4]  // src: FO4_PDB (confidence: high) BGSStoryManagerQuestFinder::NumQuestsStarted (first table reset in Revert, maps quest node to started count)
    uint32_t numQuestsStartedSize;            // 6C  std::uint32_t  // src: FO4_PDB (confidence: high) BGSStoryManagerQuestFinder::NumQuestsStarted.uiSize (loop bound when resetting the first table in Revert)
    int32_t numQuestsStartedFree;             // 70  std::int32_t  // src: FO4_PDB (confidence: high) BGSStoryManagerQuestFinder::NumQuestsStarted.uiFree (reset to the size after clearing the first table in Revert)
    int32_t numQuestsStartedLastFree;         // 74  std::int32_t  // src: FO4_PDB (confidence: high) BGSStoryManagerQuestFinder::NumQuestsStarted.uiLastFree (reset to the size after the free count in Revert)
    void* unk78;                              // 78
    unsigned char _pad_80[0x8];
    void* numQuestsStartedTable;              // 88  // src: FO4_PDB (confidence: high) BGSStoryManagerQuestFinder::NumQuestsStarted.pTable (entry array of the first table cleared in Revert)
    unsigned char _pad_90[0x8];
    uint8_t knownFailures[4];                 // 98  std::uint8_t [0x4]  // src: FO4_PDB (confidence: high) BGSStoryManagerQuestFinder::KnownFailures (second table, reset after the started counts in Revert)
    uint32_t knownFailuresSize;               // 9C  std::uint32_t  // src: FO4_PDB (confidence: high) BGSStoryManagerQuestFinder::KnownFailures.uiSize (loop bound when resetting the second table in Revert)
    int32_t knownFailuresFree;                // A0  std::int32_t  // src: FO4_PDB (confidence: high) BGSStoryManagerQuestFinder::KnownFailures.uiFree (reset to the size after clearing the second table in Revert)
    int32_t knownFailuresLastFree;            // A4  std::int32_t  // src: FO4_PDB (confidence: high) BGSStoryManagerQuestFinder::KnownFailures.uiLastFree (reset to the size after the free count in Revert)
    void* unkA8;                              // A8
    unsigned char _pad_B0[0x8];
    void* knownFailuresTable;                 // B8  // src: FO4_PDB (confidence: high) BGSStoryManagerQuestFinder::KnownFailures.pTable (entry array of the second table cleared in Revert)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(char deleteFlags /* src: GUESS (medium) */);       // sub_140535290
    SKD_METHOD unsigned int VisitBranchNode(BGSStoryManagerEventNode* aNode /* name src: FO4_PDB */); // sub_140536570
    SKD_METHOD unsigned VisitQuestNode(BGSStoryManagerQuestNode* aNode /* name src: FO4_PDB */, char abCanReset /* name src: FO4_PDB */);   // sub_1405367f0
    SKD_METHOD unsigned VisitQuest(TESQuest* a2);       // sub_1405371c0
    SKD_METHOD void Reset();                            // sub_140537440
};

static_assert(sizeof(BGSStoryManagerQuestFinder) == 0xC0, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, timer) == 0x08, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, currentCursorDepth) == 0x10, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, pad14) == 0x14, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, lastQuestParent) == 0x18, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, cursorAncestry) == 0x20, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, queryID) == 0x38, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, pad3C) == 0x3C, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, eventID) == 0x40, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, event) == 0x48, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, foundQuestA) == 0x50, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, unk58) == 0x58, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, numQuestsStarted) == 0x68, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, numQuestsStartedSize) == 0x6C, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, numQuestsStartedFree) == 0x70, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, numQuestsStartedLastFree) == 0x74, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, unk78) == 0x78, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, numQuestsStartedTable) == 0x88, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, knownFailures) == 0x98, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, knownFailuresSize) == 0x9C, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, knownFailuresFree) == 0xA0, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, knownFailuresLastFree) == 0xA4, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, unkA8) == 0xA8, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, knownFailuresTable) == 0xB8, "BGSStoryManagerQuestFinder layout");
