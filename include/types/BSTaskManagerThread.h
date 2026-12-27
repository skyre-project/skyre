// BSTaskManagerThread -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTaskManagerThread.cpp;
// keep it in step with the class file.
// REAL BASES: BSTaskThread at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTaskThread=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTaskThread.h"

struct BSTaskManager;
struct BSTaskManagerThread;

struct BSTaskManagerThread_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTaskManagerThread* self, unsigned int flags);
    /* 001 */ uint32_t (*ThreadProc)(BSTaskManagerThread* self);
    /* 002 */ void* Unk_02;
};
static_assert(sizeof(BSTaskManagerThread_vtbl) == 0x18, "BSTaskManagerThread vtable");

struct BSTaskManagerThread : public BSTaskThread {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTaskManagerThread();              // slot 000
    virtual SKD_METHOD uint32_t ThreadProc() override;  // slot 001  sub_140fc39d0

    // flat union member was: const BSTaskManagerThread_vtbl* vtbl;         // classhdr: vtable access

    BSTaskManager* askManager;                // 68  (run time: BSTaskManager)  // src: GUESS (confidence: medium) +0x68 (old: unk68)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTaskManagerThread* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_140fc4750
};

static_assert(sizeof(BSTaskManagerThread) == 0x70, "BSTaskManagerThread layout");
static_assert(offsetof(BSTaskManagerThread, lock) == 0x08, "BSTaskManagerThread layout");
static_assert(offsetof(BSTaskManagerThread, thread) == 0x30, "BSTaskManagerThread layout");
static_assert(offsetof(BSTaskManagerThread, ownerThread) == 0x38, "BSTaskManagerThread layout");
static_assert(offsetof(BSTaskManagerThread, threadID) == 0x40, "BSTaskManagerThread layout");
static_assert(offsetof(BSTaskManagerThread, ownerThreadID) == 0x44, "BSTaskManagerThread layout");
static_assert(offsetof(BSTaskManagerThread, initialized) == 0x48, "BSTaskManagerThread layout");
static_assert(offsetof(BSTaskManagerThread, pad49) == 0x49, "BSTaskManagerThread layout");
static_assert(offsetof(BSTaskManagerThread, pad4A) == 0x4A, "BSTaskManagerThread layout");
static_assert(offsetof(BSTaskManagerThread, pad4C) == 0x4C, "BSTaskManagerThread layout");
static_assert(offsetof(BSTaskManagerThread, taskEventEventHandle) == 0x50, "BSTaskManagerThread layout");
static_assert(offsetof(BSTaskManagerThread, semaphoreHandle) == 0x58, "BSTaskManagerThread layout");
static_assert(offsetof(BSTaskManagerThread, exit) == 0x60, "BSTaskManagerThread layout");
static_assert(offsetof(BSTaskManagerThread, askManager) == 0x68, "BSTaskManagerThread layout");
