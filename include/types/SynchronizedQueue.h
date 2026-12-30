// SynchronizedQueue -- layout inferred: the class TEMPLATE SynchronizedQueue<...>, 3
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/SynchronizedQueue/SynchronizedQueue.cpp;
// keep it in step with the class file.
// REAL BASES: InterfacedClass at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at InterfacedClass=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/InterfacedClass.h"

struct SynchronizedQueue;

struct SynchronizedQueue_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* AllocateInterface;  // src: LE_MAP
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
};
static_assert(sizeof(SynchronizedQueue_vtbl) == 0x28, "SynchronizedQueue vtable");

struct SynchronizedQueue : public InterfacedClass {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SynchronizedQueue();                // slot 000
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown

    // flat union member was: const SynchronizedQueue_vtbl* vtbl;           // classhdr: vtable access

    uint64_t threadLocalSlots;                // 28  std::uint64_t  // src: GUESS (confidence: medium) (holds the TLS index used to get or create the calling thread's queue)
    uint32_t itemCount;                       // 30  std::uint32_t  // src: GUESS (confidence: medium) (counter raised and lowered atomically, has a getter)
    uint32_t queueLock;                       // 34  std::uint32_t  // src: GUESS (confidence: high) (taken as a spin lock around every access to the per thread queue)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SynchronizedQueue* Construct_14019a310(int cap /* src: GUESS (medium) */, int prio /* src: GUESS (medium) */); // sub_14019a310
    SKD_METHOD SynchronizedQueue* Construct_14019a480(int cap /* src: GUESS (medium) */, int prio /* src: GUESS (medium) */); // sub_14019a480
    SKD_METHOD void* DeletingDtor_14019b100(char unused); // sub_14019b100
    SKD_METHOD void** Destruct();                       // sub_14019b180
    SKD_METHOD SynchronizedQueue* DeletingDtor_AttachDistant3DTask(unsigned int flags /* src: GUESS (medium) */); // sub_14019bc60
    SKD_METHOD SynchronizedQueue* DeletingDtor_IOTask(unsigned int flags /* src: GUESS (medium) (bit 0 requests scalar delete) */); // sub_14019bd00
    SKD_METHOD void* CreatePairIterator(int index /* src: GUESS (medium) */); // sub_14019c630
    SKD_METHOD void* AllocateRecord(int index /* src: GUESS (medium) */); // sub_14019c710
    SKD_METHOD void DecrementCount();                   // sub_14019c830
    SKD_METHOD SynchronizedQueue* DeletingDtor_createTask(unsigned int flags /* src: GUESS (medium) */); // sub_14059dea0
    SKD_METHOD void IncRef();                           // sub_14019cf30
};

static_assert(sizeof(SynchronizedQueue) == 0x38, "SynchronizedQueue layout");
static_assert(offsetof(SynchronizedQueue, queueHead) == 0x08, "SynchronizedQueue layout");
static_assert(offsetof(SynchronizedQueue, queueTail) == 0x10, "SynchronizedQueue layout");
static_assert(offsetof(SynchronizedQueue, unk18) == 0x18, "SynchronizedQueue layout");
static_assert(offsetof(SynchronizedQueue, interfaceSlots) == 0x20, "SynchronizedQueue layout");
static_assert(offsetof(SynchronizedQueue, threadLocalSlots) == 0x28, "SynchronizedQueue layout");
static_assert(offsetof(SynchronizedQueue, itemCount) == 0x30, "SynchronizedQueue layout");
static_assert(offsetof(SynchronizedQueue, queueLock) == 0x34, "SynchronizedQueue layout");
