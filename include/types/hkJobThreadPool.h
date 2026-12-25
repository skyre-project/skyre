// hkJobThreadPool -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkJobQueue;
struct hkMemoryAllocator;
struct hkJobThreadPool;

struct hkJobThreadPool_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkJobThreadPool* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkJobThreadPool* self);
    /* 002 */ void (*calcContentStatistics)(hkJobThreadPool* self, void* collector, void* class_);
    /* 003 */ void (*processAllJobs)(hkJobThreadPool* self, hkJobQueue* queue, int32_t firstJobType);
    /* 004 */ void (*waitForCompletion)(hkJobThreadPool* self);
    /* 005 */ bool (*isProcessing)(hkJobThreadPool* self);
    /* 006 */ int32_t (*getNumThreads)(hkJobThreadPool* self);
    /* 007 */ void (*setNumThreads)(hkJobThreadPool* self, int32_t numThreads);
    /* 008 */ void (*appendTimerData)(hkJobThreadPool* self, void* timerDataOut, hkMemoryAllocator* alloc);
    /* 009 */ void (*clearTimerData)(hkJobThreadPool* self);
};
static_assert(sizeof(hkJobThreadPool_vtbl) == 0x50, "hkJobThreadPool vtable");

struct hkJobThreadPool : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkJobThreadPool();                  // slot 000
    virtual void processAllJobs(hkJobQueue* queue, int32_t firstJobType); // slot 003
    virtual void waitForCompletion();                   // slot 004
    virtual bool isProcessing();                        // slot 005
    virtual int32_t getNumThreads();                    // slot 006
    virtual void setNumThreads(int32_t numThreads);     // slot 007
    virtual void appendTimerData(void* timerDataOut, hkMemoryAllocator* alloc); // slot 008
    virtual void clearTimerData();                      // slot 009

    // flat union member was: const hkJobThreadPool_vtbl* vtbl;             // classhdr: vtable access

};

static_assert(sizeof(hkJobThreadPool) == 0x10, "hkJobThreadPool layout");
static_assert(offsetof(hkJobThreadPool, memSizeAndFlags) == 0x08, "hkJobThreadPool layout");
static_assert(offsetof(hkJobThreadPool, referenceCount) == 0x0A, "hkJobThreadPool layout");
