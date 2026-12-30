// Struct_140bf8530 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140bf8530 {
    unsigned char _pad_0[0x28];
    void* queueData;                          // 28  // src: GUESS (confidence: medium) (allocated block with the queues and the job counts)
    void* unk30;                              // 30
    void* unk38;                              // 38
    int32_t threadCount;                      // 40  // src: GUESS (confidence: medium) (taken from the thread count of the setup data)
    int32_t groupQueuesBegin;                 // 44  // src: GUESS (confidence: medium) (index of the first queue used by job groups)
    int32_t customQueuesBegin;                // 48  // src: GUESS (confidence: medium) (index after the group queues, first custom job queue)
    int32_t threadQueuesBegin;                // 4C  // src: GUESS (confidence: medium) (index after the custom queues, one queue per thread follows)
    int32_t unk50;                            // 50
    unsigned char _pad_54[0x10];
    int32_t customJobCount;                   // 64  // src: GUESS (confidence: medium) (number of registered custom job entries looped over)
    int32_t unk68;                            // 68
    int32_t unk6C;                            // 6C
    int32_t unk70;                            // 70
    unsigned char _pad_74[0x4];
    int32_t hwSetup;                          // 78  // src: GUESS (confidence: medium) (embedded hardware setup built by its constructor)
    uint8_t unk7C;                            // 7C
    unsigned char _pad_7D[0x7];
    int32_t jobTypeCount;                     // 84  // src: GUESS (confidence: medium) (number of job types in the queue id table)
    void* unk88;                              // 88
    int32_t groupCount;                       // 90  // src: GUESS (confidence: medium) (number of job type groups, at least one queue)
    unsigned char _pad_94[0x4];
    uint8_t isInitialized;                    // 98  // src: GUESS (confidence: medium) (set after the first queue mapping, then semaphores are freed)
    unsigned char _pad_99[0x7];
    uint64_t semaphores;                      // A0  // src: GUESS (confidence: medium) (array of semaphores created per queue)
    uint64_t unkA8;                           // A8
    uint64_t unkB0;                           // B0
    uint64_t unkB8;                           // B8
    uint64_t unkC0;                           // C0
    int32_t semaphoreCount;                   // C8  // src: GUESS (confidence: medium) (number of queues that have a semaphore and job count)
    unsigned char _pad_CC[0x8C];
    uint8_t jobTypeQueueIds;                  // 158  // src: GUESS (confidence: medium) (byte table from job type to queue index)
    unsigned char _pad_159[0x2AF];
    uint64_t unk408;                          // 408
    void* customJobs;                         // 410  // src: GUESS (confidence: medium) (array of job type, sub type and thread entries)
    uint32_t unk418;                          // 418
    uint32_t unk41C;                          // 41C
};

static_assert(sizeof(Struct_140bf8530) == 0x420, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, queueData) == 0x28, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, unk30) == 0x30, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, unk38) == 0x38, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, threadCount) == 0x40, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, groupQueuesBegin) == 0x44, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, customQueuesBegin) == 0x48, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, threadQueuesBegin) == 0x4C, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, unk50) == 0x50, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, customJobCount) == 0x64, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, unk68) == 0x68, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, unk6C) == 0x6C, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, unk70) == 0x70, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, hwSetup) == 0x78, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, unk7C) == 0x7C, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, jobTypeCount) == 0x84, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, unk88) == 0x88, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, groupCount) == 0x90, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, isInitialized) == 0x98, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, semaphores) == 0xA0, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, unkA8) == 0xA8, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, unkB0) == 0xB0, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, unkB8) == 0xB8, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, unkC0) == 0xC0, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, semaphoreCount) == 0xC8, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, jobTypeQueueIds) == 0x158, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, unk408) == 0x408, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, customJobs) == 0x410, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, unk418) == 0x418, "Struct_140bf8530 layout");
static_assert(offsetof(Struct_140bf8530, unk41C) == 0x41C, "Struct_140bf8530 layout");
