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
    unsigned char _pad_5A[0x6];
    clib::BSTScatterTable numQuestsStarted;    // 60  BSTScatterTable  // src: FO4_PDB (confidence: high) BGSStoryManagerQuestFinder::NumQuestsStarted (first table reset in Revert, maps quest node to started count)
    clib::BSTScatterTable knownFailures;      // 90  BSTScatterTable  // src: FO4_PDB (confidence: high) BGSStoryManagerQuestFinder::KnownFailures (second table, reset after the started counts in Revert)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140535290
    SKD_METHOD unsigned int VisitBranchNode(BGSStoryManagerEventNode* aNode /* name src: FO4_PDB */); // sub_140536570
    SKD_METHOD unsigned VisitQuestNode(BGSStoryManagerQuestNode* aNode /* name src: FO4_PDB */, char abCanReset /* name src: FO4_PDB */);   // sub_1405367f0
    SKD_METHOD unsigned VisitQuest(TESQuest* questVisited /* src: GUESS (medium) */);       // sub_1405371c0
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
static_assert(offsetof(BGSStoryManagerQuestFinder, numQuestsStarted) == 0x60, "BGSStoryManagerQuestFinder layout");
static_assert(offsetof(BGSStoryManagerQuestFinder, knownFailures) == 0x90, "BGSStoryManagerQuestFinder layout");
