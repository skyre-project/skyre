// BackgroundProcessThread -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BackgroundProcessThread.cpp;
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

struct SynchronizedPriorityQueue;
struct BackgroundProcessThread;

struct BackgroundProcessThread_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BackgroundProcessThread* self, unsigned int flags);
    /* 001 */ uint32_t (*ThreadProc)(BackgroundProcessThread* self);
    /* 002 */ void* Unk_02;
};
static_assert(sizeof(BackgroundProcessThread_vtbl) == 0x18, "BackgroundProcessThread vtable");

struct BackgroundProcessThread : public BSTaskThread {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BackgroundProcessThread();          // slot 000
    virtual uint32_t ThreadProc() override;             // slot 001  retail: sub_140194e00

    // flat union member was: const BackgroundProcessThread_vtbl* vtbl;     // classhdr: vtable access

    uint32_t runningCount;                    // 68  std::uint32_t  // src: FO4_PDB (confidence: high) BackgroundProcessThread::iRunningCount (incremented while ThreadProc works on a task and decremented after)
    unsigned char _pad_6C[0x4];
    SynchronizedPriorityQueue* taskQueue;     // 70  (retail code: SynchronizedPriorityQueue)  // src: GUESS (confidence: high) (SynchronizedPriorityQueue that ThreadProc takes IO tasks from and objects are pushed to)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_140194d80
    SKD_METHOD unsigned long long ThreadProc_140194e00(); // sub_140194e00
    SKD_METHOD BackgroundProcessThread* DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */);       // sub_14019be90
    SKD_METHOD void QueueObjectToBucket(clib::BSTArray<void>* obj /* src: GUESS (medium) */); // sub_1401951d0
};

static_assert(sizeof(BackgroundProcessThread) == 0x78, "BackgroundProcessThread layout");
static_assert(offsetof(BackgroundProcessThread, lock) == 0x08, "BackgroundProcessThread layout");
static_assert(offsetof(BackgroundProcessThread, thread) == 0x30, "BackgroundProcessThread layout");
static_assert(offsetof(BackgroundProcessThread, ownerThread) == 0x38, "BackgroundProcessThread layout");
static_assert(offsetof(BackgroundProcessThread, threadID) == 0x40, "BackgroundProcessThread layout");
static_assert(offsetof(BackgroundProcessThread, ownerThreadID) == 0x44, "BackgroundProcessThread layout");
static_assert(offsetof(BackgroundProcessThread, initialized) == 0x48, "BackgroundProcessThread layout");
static_assert(offsetof(BackgroundProcessThread, pad49) == 0x49, "BackgroundProcessThread layout");
static_assert(offsetof(BackgroundProcessThread, pad4A) == 0x4A, "BackgroundProcessThread layout");
static_assert(offsetof(BackgroundProcessThread, pad4C) == 0x4C, "BackgroundProcessThread layout");
static_assert(offsetof(BackgroundProcessThread, taskEventEventHandle) == 0x50, "BackgroundProcessThread layout");
static_assert(offsetof(BackgroundProcessThread, semaphoreHandle) == 0x58, "BackgroundProcessThread layout");
static_assert(offsetof(BackgroundProcessThread, exit) == 0x60, "BackgroundProcessThread layout");
static_assert(offsetof(BackgroundProcessThread, runningCount) == 0x68, "BackgroundProcessThread layout");
static_assert(offsetof(BackgroundProcessThread, taskQueue) == 0x70, "BackgroundProcessThread layout");
