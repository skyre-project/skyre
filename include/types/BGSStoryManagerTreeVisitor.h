// BGSStoryManagerTreeVisitor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSStoryManagerTreeVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSStoryManagerQuestNode;
struct BGSStoryManagerTreeForm;
struct BGSStoryManagerTreeVisitor;

struct BGSStoryManagerTreeVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSStoryManagerTreeVisitor* self, unsigned int flags);
    /* 001 */ void* VisitBranchNode;
    /* 002 */ void* VisitQuestNode;
    /* 003 */ void* VisitQuest;
    /* 004 */ void (*Revert)(BGSStoryManagerTreeVisitor* self);
};
static_assert(sizeof(BGSStoryManagerTreeVisitor_vtbl) == 0x28, "BGSStoryManagerTreeVisitor vtable");

struct BGSStoryManagerTreeVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSStoryManagerTreeVisitor();       // slot 000
    virtual void VisitBranchNode();                     // slot 001  signature unknown
    virtual void VisitQuestNode();                      // slot 002  signature unknown
    virtual void VisitQuest();                          // slot 003  signature unknown
    virtual void Revert();                              // slot 004

    // flat union member was: const BGSStoryManagerTreeVisitor_vtbl* vtbl;  // classhdr: vtable access

    void* timer;                              // 08  PeriodicUpdateTimer*
    int32_t currentCursorDepth;               // 10  std::int32_t
    uint32_t pad14;                           // 14  std::uint32_t
    BGSStoryManagerQuestNode* lastQuestParent; // 18
    clib::BSTArray<BGSStoryManagerTreeForm*> cursorAncestry; // 20  BSTArray<BGSStoryManagerTreeForm*>
    uint32_t queryID;                         // 38  std::uint32_t
    uint32_t pad3C;                           // 3C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void Destruct();                         // sub_1405351a0
    __declspec(noinline) BGSStoryManagerTreeVisitor* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_140535330
};

static_assert(sizeof(BGSStoryManagerTreeVisitor) == 0x40, "BGSStoryManagerTreeVisitor layout");
static_assert(offsetof(BGSStoryManagerTreeVisitor, timer) == 0x08, "BGSStoryManagerTreeVisitor layout");
static_assert(offsetof(BGSStoryManagerTreeVisitor, currentCursorDepth) == 0x10, "BGSStoryManagerTreeVisitor layout");
static_assert(offsetof(BGSStoryManagerTreeVisitor, pad14) == 0x14, "BGSStoryManagerTreeVisitor layout");
static_assert(offsetof(BGSStoryManagerTreeVisitor, lastQuestParent) == 0x18, "BGSStoryManagerTreeVisitor layout");
static_assert(offsetof(BGSStoryManagerTreeVisitor, cursorAncestry) == 0x20, "BGSStoryManagerTreeVisitor layout");
static_assert(offsetof(BGSStoryManagerTreeVisitor, queryID) == 0x38, "BGSStoryManagerTreeVisitor layout");
static_assert(offsetof(BGSStoryManagerTreeVisitor, pad3C) == 0x3C, "BGSStoryManagerTreeVisitor layout");
