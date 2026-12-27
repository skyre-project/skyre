// BSSystemMonitor::MemOpsThread -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSystemMonitor/BSSystemMonitor__MemOpsThread.cpp;
// keep it in step with the class file.
// REAL BASES: BSThread at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSThread=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSThread.h"

struct BSSystemMonitor__MemOpsThread;

struct BSSystemMonitor__MemOpsThread_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSSystemMonitor__MemOpsThread* self, unsigned int flags);
    /* 001 */ uint32_t (*ThreadProc)(BSSystemMonitor__MemOpsThread* self);
    /* 002 */ void* Unk_02;
};
static_assert(sizeof(BSSystemMonitor__MemOpsThread_vtbl) == 0x18, "BSSystemMonitor__MemOpsThread vtable");

struct BSSystemMonitor__MemOpsThread : public BSThread {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSystemMonitor__MemOpsThread();    // slot 000
    virtual SKD_METHOD uint32_t ThreadProc() override;  // slot 001  sub_141595870

    // flat union member was: const BSSystemMonitor__MemOpsThread_vtbl* vtbl; // classhdr: vtable access

    void* monitor;                            // 50  // src: FO4_PDB +0x50 (old: unk50)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSSystemMonitor__MemOpsThread* Destruct_141596770(unsigned int flags /* src: GUESS (high) */); // sub_141596770
};

static_assert(sizeof(BSSystemMonitor__MemOpsThread) == 0x58, "BSSystemMonitor__MemOpsThread layout");
static_assert(offsetof(BSSystemMonitor__MemOpsThread, lock) == 0x08, "BSSystemMonitor__MemOpsThread layout");
static_assert(offsetof(BSSystemMonitor__MemOpsThread, thread) == 0x30, "BSSystemMonitor__MemOpsThread layout");
static_assert(offsetof(BSSystemMonitor__MemOpsThread, ownerThread) == 0x38, "BSSystemMonitor__MemOpsThread layout");
static_assert(offsetof(BSSystemMonitor__MemOpsThread, threadID) == 0x40, "BSSystemMonitor__MemOpsThread layout");
static_assert(offsetof(BSSystemMonitor__MemOpsThread, ownerThreadID) == 0x44, "BSSystemMonitor__MemOpsThread layout");
static_assert(offsetof(BSSystemMonitor__MemOpsThread, initialized) == 0x48, "BSSystemMonitor__MemOpsThread layout");
static_assert(offsetof(BSSystemMonitor__MemOpsThread, pad49) == 0x49, "BSSystemMonitor__MemOpsThread layout");
static_assert(offsetof(BSSystemMonitor__MemOpsThread, pad4A) == 0x4A, "BSSystemMonitor__MemOpsThread layout");
static_assert(offsetof(BSSystemMonitor__MemOpsThread, pad4C) == 0x4C, "BSSystemMonitor__MemOpsThread layout");
static_assert(offsetof(BSSystemMonitor__MemOpsThread, monitor) == 0x50, "BSSystemMonitor__MemOpsThread layout");
