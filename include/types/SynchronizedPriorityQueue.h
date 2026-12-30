// SynchronizedPriorityQueue -- layout inferred: the class TEMPLATE SynchronizedPriorityQueue<...>, 1
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/SynchronizedPriorityQueue.cpp, src/shared/tesforms/SynchronizedPriorityQueue.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct SynchronizedPriorityQueue;

struct SynchronizedPriorityQueue_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* AllocateInterface;
    /* 002 */ void* ReleaseInterface;
    /* 003 */ void* GetInterfaceCount;
};
static_assert(sizeof(SynchronizedPriorityQueue_vtbl) == 0x20, "SynchronizedPriorityQueue vtable");

struct SynchronizedPriorityQueue {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SynchronizedPriorityQueue();        // slot 000
    virtual void AllocateInterface();                                 // slot 001  signature unknown
    virtual void ReleaseInterface();                                 // slot 002  signature unknown
    virtual void GetInterfaceCount();                                 // slot 003  signature unknown

    // flat union member was: const SynchronizedPriorityQueue_vtbl* vtbl;   // classhdr: vtable access

    void* queues;                             // 08  // src: GUESS (confidence: high) (allocated array of sub queues, indexed by priority byte)
    uint32_t queueCount;                      // 10  std::uint32_t  // src: GUESS (confidence: high) (set to the constructor count, bound of the loops over the sub queues)
    uint32_t entryCount;                      // 14  std::uint32_t  // src: GUESS (confidence: low) (counter raised and lowered by atomic operations, starts at zero)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SynchronizedPriorityQueue* Construct(unsigned int count /* src: GUESS (medium) */, int n /* src: GUESS (low) */, int prio /* src: GUESS (low) */);           // sub_14019a090
    SKD_METHOD void Destruct();                         // sub_14019b070
    SKD_METHOD SynchronizedPriorityQueue* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_14019bbb0
    SKD_METHOD void IncRefCount();                      // sub_14019cf10
    SKD_METHOD SynchronizedPriorityQueue* Init(unsigned count /* src: GUESS (high) */); // sub_14019a6e0
};

static_assert(sizeof(SynchronizedPriorityQueue) == 0x18, "SynchronizedPriorityQueue layout");
static_assert(offsetof(SynchronizedPriorityQueue, queues) == 0x08, "SynchronizedPriorityQueue layout");
static_assert(offsetof(SynchronizedPriorityQueue, queueCount) == 0x10, "SynchronizedPriorityQueue layout");
static_assert(offsetof(SynchronizedPriorityQueue, entryCount) == 0x14, "SynchronizedPriorityQueue layout");
