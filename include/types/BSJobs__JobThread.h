// BSJobs::JobThread -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSJobs__JobThread.cpp;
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

struct BSSemaphore;
struct BSJobs__JobThread;

struct BSJobs__JobThread_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSJobs__JobThread* self, unsigned int flags);
    /* 001 */ uint32_t (*ThreadProc)(BSJobs__JobThread* self);
    /* 002 */ void* Unk_02;
};
static_assert(sizeof(BSJobs__JobThread_vtbl) == 0x18, "BSJobs__JobThread vtable");

struct BSJobs__JobThread : public BSThread {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSJobs__JobThread();                // slot 000
    virtual SKD_METHOD uint32_t ThreadProc() override;  // slot 001  sub_140ebab10
    virtual void Unk_02() override;                     // slot 002  retail: sub_140ebaaf0

    // flat union member was: const BSJobs__JobThread_vtbl* vtbl;           // classhdr: vtable access

    unsigned char stateArray[0xA00];                    // 50  ThreadJobListState [64]
    BSSemaphore* semaphore;                   // A50
    void* ringBuffer;                         // A58  SubmitRingBuffer*
    uint64_t nextRingFetch;                   // A60  std::uint64_t
    uint32_t nextAvailableStateIndex;         // A68  std::uint32_t
    uint32_t activeStateList;                 // A6C  std::uint32_t
    uint32_t threadNumber;                    // A70  std::uint32_t
    bool shutDown;                            // A74
    unsigned char _pad_A75[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSJobs__JobThread* Destruct_140ebabb0(unsigned int flags); // sub_140ebabb0
    SKD_METHOD long long ProcessJobQueue(char* listToFinish); // sub_140ebc4b0
    SKD_METHOD BSJobs__JobThread* JobThread();          // sub_140ebd020
    SKD_METHOD char* FindHighestPrioritySlot(void* grp__p); // sub_140ebde40
};

static_assert(sizeof(BSJobs__JobThread) == 0xA78, "BSJobs__JobThread layout");
static_assert(offsetof(BSJobs__JobThread, lock) == 0x08, "BSJobs__JobThread layout");
static_assert(offsetof(BSJobs__JobThread, thread) == 0x30, "BSJobs__JobThread layout");
static_assert(offsetof(BSJobs__JobThread, ownerThread) == 0x38, "BSJobs__JobThread layout");
static_assert(offsetof(BSJobs__JobThread, threadID) == 0x40, "BSJobs__JobThread layout");
static_assert(offsetof(BSJobs__JobThread, ownerThreadID) == 0x44, "BSJobs__JobThread layout");
static_assert(offsetof(BSJobs__JobThread, initialized) == 0x48, "BSJobs__JobThread layout");
static_assert(offsetof(BSJobs__JobThread, pad49) == 0x49, "BSJobs__JobThread layout");
static_assert(offsetof(BSJobs__JobThread, pad4A) == 0x4A, "BSJobs__JobThread layout");
static_assert(offsetof(BSJobs__JobThread, pad4C) == 0x4C, "BSJobs__JobThread layout");
static_assert(offsetof(BSJobs__JobThread, stateArray) == 0x50, "BSJobs__JobThread layout");
static_assert(offsetof(BSJobs__JobThread, semaphore) == 0xA50, "BSJobs__JobThread layout");
static_assert(offsetof(BSJobs__JobThread, ringBuffer) == 0xA58, "BSJobs__JobThread layout");
static_assert(offsetof(BSJobs__JobThread, nextRingFetch) == 0xA60, "BSJobs__JobThread layout");
static_assert(offsetof(BSJobs__JobThread, nextAvailableStateIndex) == 0xA68, "BSJobs__JobThread layout");
static_assert(offsetof(BSJobs__JobThread, activeStateList) == 0xA6C, "BSJobs__JobThread layout");
static_assert(offsetof(BSJobs__JobThread, threadNumber) == 0xA70, "BSJobs__JobThread layout");
static_assert(offsetof(BSJobs__JobThread, shutDown) == 0xA74, "BSJobs__JobThread layout");
