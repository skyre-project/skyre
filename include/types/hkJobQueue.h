// hkJobQueue -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkJobQueue/hkJobQueue.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkCriticalSection.h"
#include "types/hkJobQueue__CustomJobType.h"
#include "types/hkJobQueueHwSetup.h"
#include "types/hkJobQueue__hkJobHandlerFuncs.h"

struct hkJobQueue__CustomJobTypeSetup;
struct hkJobQueue__DynamicData;
struct hkSemaphore;

struct hkJobQueue {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    hkCriticalSection criticalSection;        // 00
    hkJobQueue__DynamicData* data;            // 28
    void* popJobFunc;                         // 30
    void* finishJobFunc;                      // 38
    int32_t numJobTypes;                      // 40
    int32_t cpuCacheQueuesBegin;              // 44
    int32_t cpuCustomQueuesBegin;             // 48
    int32_t cpuTypesQueuesBegin;              // 4C
    int32_t numJobQueues;                     // 50
    hkJobQueue__CustomJobType customJobs[2];  // 54
    int32_t numCustomJobs;                    // 64
    int32_t cpuSemaphoreBegin;                // 68
    int32_t directMapSemaphoreEnd;            // 6C
    int32_t masterThreadQueue;                // 70
    unsigned char _pad_74[0x4];
    hkJobQueueHwSetup hwSetup;                // 78
    bool queryRulesAreUpdated;                // 98
    unsigned char _pad_99[0x7];
    hkSemaphore* queueSemaphores[5];          // A0
    int32_t numQueueSemaphores;               // C8
    int8_t nextQueueToGet[5][28];             // CC
    int8_t cpuThreadIndexToSemaphoreIndex[12]; // 158
    unsigned char _pad_164[0x4];
    hkJobQueue__hkJobHandlerFuncs jobFuncs[21]; // 168
    void* threadPool;                         // 408
    clib::hkArrayOf<hkJobQueue__CustomJobTypeSetup> customJobSetup; // 410

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void registerJobWithCpuThread(int jobType /* src: GUESS (low) */, bool jobSubType /* src: GUESS (low) */, int thread /* src: GUESS (low) */); // sub_140bf8830
    SKD_METHOD void setQueueCapacityForJobType(int idx, int newCap); // sub_140bf9120
    SKD_METHOD void checkQueueAndReleaseOneWaitingThread(int queueIndex, void* data__p); // sub_140bf9e10
};

static_assert(sizeof(hkJobQueue) == 0x420, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, criticalSection) == 0x00, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, data) == 0x28, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, popJobFunc) == 0x30, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, finishJobFunc) == 0x38, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, numJobTypes) == 0x40, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, cpuCacheQueuesBegin) == 0x44, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, cpuCustomQueuesBegin) == 0x48, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, cpuTypesQueuesBegin) == 0x4C, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, numJobQueues) == 0x50, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, customJobs) == 0x54, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, numCustomJobs) == 0x64, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, cpuSemaphoreBegin) == 0x68, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, directMapSemaphoreEnd) == 0x6C, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, masterThreadQueue) == 0x70, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, hwSetup) == 0x78, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, queryRulesAreUpdated) == 0x98, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, queueSemaphores) == 0xA0, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, numQueueSemaphores) == 0xC8, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, cpuThreadIndexToSemaphoreIndex) == 0x158, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, jobFuncs) == 0x168, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, threadPool) == 0x408, "hkJobQueue layout");
static_assert(offsetof(hkJobQueue, customJobSetup) == 0x410, "hkJobQueue layout");
