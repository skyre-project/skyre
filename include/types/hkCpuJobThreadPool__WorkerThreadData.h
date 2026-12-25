// hkCpuJobThreadPool::WorkerThreadData -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkThread.h"
#include "types/hkSemaphore.h"

struct hkCpuJobThreadPool__SharedThreadData;

struct hkCpuJobThreadPool__WorkerThreadData {
    hkCpuJobThreadPool__SharedThreadData* sharedThreadData; // 00
    hkThread thread;                          // 08
    int32_t threadId;                         // 18
    int32_t hardwareThreadId;                 // 1C
    bool killThread;                          // 20
    bool clearTimers;                         // 21
    unsigned char _pad_22[0x6];
    hkSemaphore semaphore;                    // 28
    char* monitorStreamBegin;                 // 30
    char* monitorStreamEnd;                   // 38
};

static_assert(sizeof(hkCpuJobThreadPool__WorkerThreadData) == 0x40, "hkCpuJobThreadPool__WorkerThreadData layout");
static_assert(offsetof(hkCpuJobThreadPool__WorkerThreadData, sharedThreadData) == 0x00, "hkCpuJobThreadPool__WorkerThreadData layout");
static_assert(offsetof(hkCpuJobThreadPool__WorkerThreadData, thread) == 0x08, "hkCpuJobThreadPool__WorkerThreadData layout");
static_assert(offsetof(hkCpuJobThreadPool__WorkerThreadData, threadId) == 0x18, "hkCpuJobThreadPool__WorkerThreadData layout");
static_assert(offsetof(hkCpuJobThreadPool__WorkerThreadData, hardwareThreadId) == 0x1C, "hkCpuJobThreadPool__WorkerThreadData layout");
static_assert(offsetof(hkCpuJobThreadPool__WorkerThreadData, killThread) == 0x20, "hkCpuJobThreadPool__WorkerThreadData layout");
static_assert(offsetof(hkCpuJobThreadPool__WorkerThreadData, clearTimers) == 0x21, "hkCpuJobThreadPool__WorkerThreadData layout");
static_assert(offsetof(hkCpuJobThreadPool__WorkerThreadData, semaphore) == 0x28, "hkCpuJobThreadPool__WorkerThreadData layout");
static_assert(offsetof(hkCpuJobThreadPool__WorkerThreadData, monitorStreamBegin) == 0x30, "hkCpuJobThreadPool__WorkerThreadData layout");
static_assert(offsetof(hkCpuJobThreadPool__WorkerThreadData, monitorStreamEnd) == 0x38, "hkCpuJobThreadPool__WorkerThreadData layout");
