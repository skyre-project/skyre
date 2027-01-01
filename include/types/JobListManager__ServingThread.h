// JobListManager::ServingThread -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/JobListManager__ServingThread.cpp;
// keep it in step with the class file.
// REAL BASES: BSThread at 00, BSTSingletonSDM (the family header of BSTSingletonSDM<JobListManager::ServingThread,BSTSingletonSDMOpStaticBuffer>) at 50 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSThread=0, BSTSingletonSDM=50
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSThread.h"
#include "types/BSTSingletonSDM.h"

struct JobListManager__ServingThread;

struct JobListManager__ServingThread_vtbl {
    /* 000 */ void* (*__vecDelDtor)(JobListManager__ServingThread* self, unsigned int flags);
    /* 001 */ uint32_t (*ThreadProc)(JobListManager__ServingThread* self);
    /* 002 */ void* Unk_02;
};
static_assert(sizeof(JobListManager__ServingThread_vtbl) == 0x18, "JobListManager__ServingThread vtable");

struct JobListManager__ServingThread : public BSThread, public BSTSingletonSDM {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~JobListManager__ServingThread();    // slot 000
    virtual uint32_t ThreadProc() override;             // slot 001  retail: sub_14060f1e0

    // flat union member was: const JobListManager__ServingThread_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_50[0x8];
    clib::BSEventFlag newWork;                // 58  BSEventFlag
    clib::BSEventFlag workDone;               // 60  BSEventFlag
    unsigned char states[0x4];                // 68
    int32_t command;                          // 6C  src: GUESS (confidence: low) (the name its methods used for it)
    bool bShutDown;                           // 70
    bool bProcessing;                         // 71
    bool bRunning;                            // 72
    unsigned char _pad_73[0x5];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD JobListManager__ServingThread* Destruct_14060f130(unsigned int freeFlag /* src: GUESS (medium) */); // sub_14060f130
    SKD_METHOD long long ServingThread_Run();           // sub_14060f1e0
};

static_assert(sizeof(JobListManager__ServingThread) == 0x78, "JobListManager__ServingThread layout");
static_assert(offsetof(JobListManager__ServingThread, lock) == 0x08, "JobListManager__ServingThread layout");
static_assert(offsetof(JobListManager__ServingThread, thread) == 0x30, "JobListManager__ServingThread layout");
static_assert(offsetof(JobListManager__ServingThread, ownerThread) == 0x38, "JobListManager__ServingThread layout");
static_assert(offsetof(JobListManager__ServingThread, threadID) == 0x40, "JobListManager__ServingThread layout");
static_assert(offsetof(JobListManager__ServingThread, ownerThreadID) == 0x44, "JobListManager__ServingThread layout");
static_assert(offsetof(JobListManager__ServingThread, initialized) == 0x48, "JobListManager__ServingThread layout");
static_assert(offsetof(JobListManager__ServingThread, pad49) == 0x49, "JobListManager__ServingThread layout");
static_assert(offsetof(JobListManager__ServingThread, pad4A) == 0x4A, "JobListManager__ServingThread layout");
static_assert(offsetof(JobListManager__ServingThread, pad4C) == 0x4C, "JobListManager__ServingThread layout");
static_assert(offsetof(JobListManager__ServingThread, newWork) == 0x58, "JobListManager__ServingThread layout");
static_assert(offsetof(JobListManager__ServingThread, workDone) == 0x60, "JobListManager__ServingThread layout");
static_assert(offsetof(JobListManager__ServingThread, states) == 0x68, "JobListManager__ServingThread layout");
static_assert(offsetof(JobListManager__ServingThread, bShutDown) == 0x70, "JobListManager__ServingThread layout");
static_assert(offsetof(JobListManager__ServingThread, bProcessing) == 0x71, "JobListManager__ServingThread layout");
static_assert(offsetof(JobListManager__ServingThread, bRunning) == 0x72, "JobListManager__ServingThread layout");
