// name: TaskPoolQueueState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1404ce800
// TaskPoolQueueState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TaskPoolQueueState.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct ObstacleTaskData;  // classhdr: method type
struct TaskPoolQueueState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x1A0];
    uint8_t taskletGroup[20];                 // 1A0  std::uint8_t [0x14]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (address passed with each tasklet to BSTaskletManager_AttachTask)
    uint32_t mapCapacity;                     // 1B4  std::uint32_t  // src: GUESS (confidence: high) (hash is masked with this value minus one to pick a bucket)
    uint32_t mapFreeCount;                    // 1B8  std::uint32_t  // src: GUESS (confidence: medium) (set back to the capacity after all entries are cleared)
    uint32_t mapLastFreeIndex;                // 1BC  std::uint32_t  // src: GUESS (confidence: medium) (reset to the capacity together with the free count on clear)
    void* mapSentinel;                        // 1C0  // src: GUESS (confidence: high) (a bucket chain walk ends on reaching this pointer)
    unsigned char _pad_1C8[0x8];
    void* mapEntries;                         // 1D0  // src: GUESS (confidence: high) (bucket array of the hash map: indexed by hash & (capacity - 1), walked to the sentinel) (old: pendingHead)
    void* pendingTasks;                       // 1D8  // src: GUESS (confidence: high) (data pointer of the task array: tasks are stored at [new index] and searched by index) (old: pendingTail)
    uint32_t pendingTaskCapacity;             // 1E0  std::uint32_t  // src: GUESS (confidence: high) (capacity passed when a task is appended to the pending array)
    unsigned char _pad_1E4[0x4];
    uint32_t pendingTaskCount;                // 1E8  std::uint32_t  // src: GUESS (confidence: high) (size of the task array that PushTask and QueueTasks append to)
    unsigned char _pad_1EC[0x1C];
    uint32_t pendingLock;                     // 208  std::uint32_t  // src: GUESS (confidence: high) (recursive lock PushTask takes, owner thread ID first)
    int32_t pendingLockCount;                 // 20C  std::int32_t  // src: GUESS (confidence: high) (recursion count of pendingLock)
    void* pendingRemovals;                    // 210  // src: GUESS (confidence: medium) (keys looked up in the map and dropped from its values' arrays)

    // ---- class methods (classhdr.py) ----
};

static_assert(sizeof(TaskPoolQueueState) == 0x218, "TaskPoolQueueState layout");
static_assert(offsetof(TaskPoolQueueState, taskletGroup) == 0x1A0, "TaskPoolQueueState layout");
static_assert(offsetof(TaskPoolQueueState, mapCapacity) == 0x1B4, "TaskPoolQueueState layout");
static_assert(offsetof(TaskPoolQueueState, mapFreeCount) == 0x1B8, "TaskPoolQueueState layout");
static_assert(offsetof(TaskPoolQueueState, mapLastFreeIndex) == 0x1BC, "TaskPoolQueueState layout");
static_assert(offsetof(TaskPoolQueueState, mapSentinel) == 0x1C0, "TaskPoolQueueState layout");
static_assert(offsetof(TaskPoolQueueState, mapEntries) == 0x1D0, "TaskPoolQueueState layout");
static_assert(offsetof(TaskPoolQueueState, pendingTasks) == 0x1D8, "TaskPoolQueueState layout");
static_assert(offsetof(TaskPoolQueueState, pendingTaskCapacity) == 0x1E0, "TaskPoolQueueState layout");
static_assert(offsetof(TaskPoolQueueState, pendingTaskCount) == 0x1E8, "TaskPoolQueueState layout");
static_assert(offsetof(TaskPoolQueueState, pendingLock) == 0x208, "TaskPoolQueueState layout");
static_assert(offsetof(TaskPoolQueueState, pendingLockCount) == 0x20C, "TaskPoolQueueState layout");
static_assert(offsetof(TaskPoolQueueState, pendingRemovals) == 0x210, "TaskPoolQueueState layout");
