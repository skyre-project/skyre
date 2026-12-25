// hkCpuJobThreadPool -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkCpuJobThreadPool/hkCpuJobThreadPool.cpp;
// keep it in step with the class file.
// REAL BASES: hkJobThreadPool at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkJobThreadPool=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkCpuJobThreadPool__WorkerThreadData.h"
#include "types/hkCpuJobThreadPool__SharedThreadData.h"
#include "types/hkJobThreadPool.h"

struct hkJobQueue;
struct hkMemoryAllocator;
struct hkCpuJobThreadPool;

struct hkCpuJobThreadPool_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkCpuJobThreadPool* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkCpuJobThreadPool* self);
    /* 002 */ void (*calcContentStatistics)(hkCpuJobThreadPool* self, void* collector, void* class_);
    /* 003 */ void (*processAllJobs)(hkCpuJobThreadPool* self, hkJobQueue* queue, int32_t firstJobType);
    /* 004 */ void (*waitForCompletion)(hkCpuJobThreadPool* self);
    /* 005 */ bool (*isProcessing)(hkCpuJobThreadPool* self);
    /* 006 */ int32_t (*getNumThreads)(hkCpuJobThreadPool* self);
    /* 007 */ void (*setNumThreads)(hkCpuJobThreadPool* self, int32_t numThreads);
    /* 008 */ void (*appendTimerData)(hkCpuJobThreadPool* self, void* timerDataOut, hkMemoryAllocator* alloc);
    /* 009 */ void (*clearTimerData)(hkCpuJobThreadPool* self);
};
static_assert(sizeof(hkCpuJobThreadPool_vtbl) == 0x50, "hkCpuJobThreadPool vtable");

struct hkCpuJobThreadPool : public hkJobThreadPool {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkCpuJobThreadPool();               // slot 000
    virtual void processAllJobs(hkJobQueue* queue, int32_t firstJobType) override; // slot 003  retail: sub_1410e4ee0
    virtual void waitForCompletion() override;          // slot 004  retail: sub_1410e4f40
    virtual bool isProcessing() override;               // slot 005  retail: sub_1410e4fb0
    virtual int32_t getNumThreads() override;           // slot 006  retail: sub_1410e50b0
    virtual void setNumThreads(int32_t numThreads) override; // slot 007  retail: sub_1410e50c0
    virtual void appendTimerData(void* timerDataOut, hkMemoryAllocator* alloc) override; // slot 008  retail: sub_1410e4fd0
    virtual void clearTimerData() override;             // slot 009  retail: sub_1410e5070

    // flat union member was: const hkCpuJobThreadPool_vtbl* vtbl;          // classhdr: vtable access

    hkCpuJobThreadPool__WorkerThreadData workerThreads[12]; // 10
    hkCpuJobThreadPool__SharedThreadData sharedThreadData; // 310
    bool isRunning;                           // 328
    unsigned char _pad_329[0x7];
    char* threadName;                         // 330
    int32_t stackSize;                        // 338
    unsigned char _pad_33C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* sub_1410e4c90(char* cinfo);        // sub_1410e4c90
    SKD_METHOD __int64 sub_1410e5130();                 // sub_1410e5130
    SKD_METHOD int sub_1410e51d0();                     // sub_1410e51d0
    SKD_METHOD unsigned int isProcessing_1410e4fb0();   // sub_1410e4fb0
    SKD_METHOD void clearTimerData_1410e5070();         // sub_1410e5070
};

static_assert(sizeof(hkCpuJobThreadPool) == 0x340, "hkCpuJobThreadPool layout");
static_assert(offsetof(hkCpuJobThreadPool, memSizeAndFlags) == 0x08, "hkCpuJobThreadPool layout");
static_assert(offsetof(hkCpuJobThreadPool, referenceCount) == 0x0A, "hkCpuJobThreadPool layout");
static_assert(offsetof(hkCpuJobThreadPool, workerThreads) == 0x10, "hkCpuJobThreadPool layout");
static_assert(offsetof(hkCpuJobThreadPool, sharedThreadData) == 0x310, "hkCpuJobThreadPool layout");
static_assert(offsetof(hkCpuJobThreadPool, isRunning) == 0x328, "hkCpuJobThreadPool layout");
static_assert(offsetof(hkCpuJobThreadPool, threadName) == 0x330, "hkCpuJobThreadPool layout");
static_assert(offsetof(hkCpuJobThreadPool, stackSize) == 0x338, "hkCpuJobThreadPool layout");
