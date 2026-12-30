// BSTaskManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTaskManager/BSTaskManager.cpp, src/engine/bscore/BSTaskManager/BSTaskManager_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSTaskManager;

struct AudioLoadToCacheTask;  // classhdr: method type
struct BSTask;  // classhdr: method type
struct BSTaskThread;  // classhdr: method type
struct BSTaskManager_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* AllocateInterface;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
    /* 011 */ void* AddTask;  // src: LE_MAP
    /* 012 */ void* RunTask;  // src: LE_MAP
    /* 013 */ void* FinishTask;  // src: LE_MAP
    /* 014 */ void* CancelAllTasks;  // src: LE_MAP
    /* 015 */ void* DoOnPreRunTask;  // src: LE_MAP
    /* 016 */ void* DoOnPaused;  // src: LE_MAP
    /* 017 */ void* DoOnUnpause;  // src: LE_MAP
};
static_assert(sizeof(BSTaskManager_vtbl) == 0xC0, "BSTaskManager vtable");

struct IOTask;  // classhdr: method type
struct QueuedFile;  // classhdr: method type
struct BSTaskManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTaskManager();                    // slot 000
    virtual void AllocateInterface();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown
    virtual void vf9();                                 // slot 009  signature unknown
    virtual void vfA();                                 // slot 00A  signature unknown
    virtual void vfB();                                 // slot 00B  signature unknown
    virtual void vfC();                                 // slot 00C  signature unknown
    virtual void vfD();                                 // slot 00D  signature unknown
    virtual void vfE();                                 // slot 00E  signature unknown
    virtual void vfF();                                 // slot 00F  signature unknown
    virtual void vf10();                                // slot 010  signature unknown
    virtual void AddTask(void* a2);                     // slot 011  signature: slot_sigs.csv (VCR2 GUESS: 6 raw call site(s) agree (arity, argument kinds); 2 retail implementation(s) read no more)
    virtual void RunTask();                             // slot 012  signature unknown
    virtual void FinishTask();                          // slot 013  signature unknown
    virtual void CancelAllTasks();                      // slot 014  signature unknown
    virtual void DoOnPreRunTask(BSTaskThread* a2);      // slot 015  signature: slot_sigs.csv (LE_MAP: BSTaskManager::DoOnPreRunTask)
    virtual void DoOnPaused(BSTaskThread* a2);          // slot 016  signature: slot_sigs.csv (LE_MAP: BSTaskManager::DoOnPaused)
    virtual void DoOnUnpause(BSTaskThread* a2);         // slot 017  signature: slot_sigs.csv (LE_MAP: BSTaskManager::DoOnUnpause)

    // flat union member was: const BSTaskManager_vtbl* vtbl;               // classhdr: vtable access

    uint64_t unk08;                           // 08  std::uint64_t
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint64_t unk18;                           // 18  std::uint64_t
    uint32_t pruneThreshold;                  // 20  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (removed node count at which the map prunes stale nodes)
    unsigned char _pad_24[0x4];
    uint64_t threadInterfaceTable;            // 28  std::uint64_t  // src: GUESS (confidence: medium) (table holding one interface per thread, found through a TLS slot)
    uint32_t mapEntryCount;                   // 30  std::uint32_t  // src: GUESS (confidence: high) (changed by the map's IncrementCount and DecrementCount)
    unsigned char _pad_34[0xC];
    uint8_t waitActionSource[16];             // 40  std::uint8_t [0x10]  // src: GUESS (confidence: high) (event source that sends the task manager wait action events)
    uint8_t unk50[8];                         // 50  std::uint8_t [0x8]
    uint8_t unk58[16];                        // 58  std::uint8_t [0x10]
    uint8_t unk68[8];                         // 68  std::uint8_t [0x8]
    uint8_t unk70[16];                        // 70  std::uint8_t [0x10]
    uint8_t unk80[8];                         // 80  std::uint8_t [0x8]
    uint64_t unk88;                           // 88  std::uint64_t
    uint8_t unk90;                            // 90  std::uint8_t
    unsigned char _pad_91[0x7];
    void* workerThreads;                      // 98  // src: GUESS (confidence: medium) (array of worker threads, bounded by the worker thread count)
    uint32_t pausedThreadCount;               // A0  std::uint32_t  // src: GUESS (confidence: medium) (resume waits until it equals thread count, then decrements per thread woken)
    int32_t pauseCount;                       // A4  std::int32_t  // src: GUESS (confidence: medium) (counted down; on reaching zero the worker threads are woken again)
    uint32_t workerThreadCount;               // A8  std::uint32_t  // src: GUESS (confidence: high) (loop bound when closing and waking the worker threads)
    unsigned char _pad_AC[0x4];
    void* bucketTaskCounts;                   // B0  // src: GUESS (confidence: medium) (task counters per bucket, raised on add, summed up)
    uint32_t pendingTaskCount;                // B8  std::uint32_t  // src: GUESS (confidence: high) (incremented when a task is added, decremented when one is cancelled)
    unsigned char _pad_BC[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct(int ctxSize /* src: GUESS (low) */, int threadCount /* src: GUESS (medium) */, unsigned int arrLen /* src: GUESS (medium) */);           // sub_140fc27f0
    SKD_METHOD long long Destruct();                    // sub_140fc2aa0
    SKD_METHOD char AddTask(char* req /* src: GUESS (medium) */);      // sub_140fc2c50
    SKD_METHOD bool FinishTask(AudioLoadToCacheTask* stateObj /* src: GUESS (low) */);             // sub_140fc2dc0
    SKD_METHOD void ProcessTasks();                     // sub_140fc3160
    SKD_METHOD char RequeueTask(BSTask* task /* src: GUESS (medium) */, void* payload /* src: GUESS (medium) */);      // sub_140fc3390
    SKD_METHOD bool ShutdownWorkers();                  // sub_140fc3840
    SKD_METHOD long long DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140fc4620
    SKD_METHOD void Shutdown();                         // sub_140fc2bb0
    SKD_METHOD void WaitForTaskCompletion(BSTask* task /* src: GUESS (medium) */); // sub_140fc30e0
    SKD_METHOD bool RemoveTask(BSTask* task /* src: GUESS (medium) */); // sub_140fc2d40
    SKD_METHOD void CancelTask(IOTask* task /* src: GUESS (medium) */, QueuedFile* queuedFile /* src: GUESS (low) */, unsigned long long extraCode /* src: GUESS (low) */); // sub_140fc2e10
    SKD_METHOD void RunTask_140fc2db0(void*** a);       // sub_140fc2db0
    SKD_METHOD int WakeWorkerThread();                  // sub_140fc3980
};

static_assert(sizeof(BSTaskManager) == 0xC0, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, unk08) == 0x08, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, unk10) == 0x10, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, unk14) == 0x14, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, unk18) == 0x18, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, pruneThreshold) == 0x20, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, threadInterfaceTable) == 0x28, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, mapEntryCount) == 0x30, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, waitActionSource) == 0x40, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, unk50) == 0x50, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, unk58) == 0x58, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, unk68) == 0x68, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, unk70) == 0x70, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, unk80) == 0x80, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, unk88) == 0x88, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, unk90) == 0x90, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, workerThreads) == 0x98, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, pausedThreadCount) == 0xA0, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, pauseCount) == 0xA4, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, workerThreadCount) == 0xA8, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, bucketTaskCounts) == 0xB0, "BSTaskManager layout");
static_assert(offsetof(BSTaskManager, pendingTaskCount) == 0xB8, "BSTaskManager layout");
