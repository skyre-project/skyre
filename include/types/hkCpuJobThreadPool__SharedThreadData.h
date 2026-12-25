// hkCpuJobThreadPool::SharedThreadData -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkSemaphore.h"

struct hkJobQueue;

struct hkCpuJobThreadPool__SharedThreadData {
    hkJobQueue* jobQueue;                     // 00
    hkSemaphore workerThreadFinished;         // 08
    int32_t numThreads;                       // 10
    int32_t timerBufferAllocation;            // 14
};

static_assert(sizeof(hkCpuJobThreadPool__SharedThreadData) == 0x18, "hkCpuJobThreadPool__SharedThreadData layout");
static_assert(offsetof(hkCpuJobThreadPool__SharedThreadData, jobQueue) == 0x00, "hkCpuJobThreadPool__SharedThreadData layout");
static_assert(offsetof(hkCpuJobThreadPool__SharedThreadData, workerThreadFinished) == 0x08, "hkCpuJobThreadPool__SharedThreadData layout");
static_assert(offsetof(hkCpuJobThreadPool__SharedThreadData, numThreads) == 0x10, "hkCpuJobThreadPool__SharedThreadData layout");
static_assert(offsetof(hkCpuJobThreadPool__SharedThreadData, timerBufferAllocation) == 0x14, "hkCpuJobThreadPool__SharedThreadData layout");
