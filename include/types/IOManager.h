// IOManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IOManager/IOManager.cpp, src/game/misc/IOManager/IOManager_p2.cpp, src/game/misc/IOManager/IOManager_p3.cpp;
// keep it in step with the class file.
// REAL BASES: BSTaskManager at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTaskManager=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTaskManager.h"

struct SynchronizedPriorityQueue;
struct IOManager;

struct BSTaskManagerThread;  // classhdr: method type
struct IOManager_vtbl {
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
    /* 018 */ void* DoOnUnpaused;  // src: LE_MAP
};
static_assert(sizeof(IOManager_vtbl) == 0xC8, "IOManager vtable");

struct IOManager : public BSTaskManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IOManager();                        // slot 000
    virtual void vf8() override;                        // slot 008  retail: sub_140fc7070
    virtual void AddTask(void* a2) override;            // slot 011  retail: sub_140fc6b30
    virtual void CancelAllTasks() override;             // slot 014  retail: sub_140fc7040
    virtual void DoOnPreRunTask(BSTaskThread* a2) override; // slot 015  retail: sub_140fc71a0
    virtual void DoOnPaused(BSTaskThread* a2) override; // slot 016  retail: sub_140fc7220
    virtual void DoOnUnpaused();                        // slot 018  signature unknown

    // flat union member was: const IOManager_vtbl* vtbl;                   // classhdr: vtable access

    clib::BSTArray<void> entryDatabases;      // C0  BSTArray<void>  // src: GUESS (confidence: high) (resource entry databases appended at setup; deferred jobs run on each)
    uint32_t taskThreadID;                    // D8  std::uint32_t  // src: GUESS (confidence: high) (compared with GetCurrentThreadId; other threads pause the manager first)
    unsigned char _pad_DC[0x4];
    SynchronizedPriorityQueue* postProcessQueue; // E0  (retail code: SynchronizedPriorityQueue)  // src: GUESS (confidence: high) (finished tasks are queued here and UpdateQueue pops them to PostProcess)
    int32_t loadQueuedPriority;               // E8  std::int32_t  // src: GUESS (confidence: medium) (set to the priority while LoadQueuedPriority runs, 6 otherwise)
    unsigned char _pad_EC[0x4];
    void* pendingCountCallback;               // F0  // src: GUESS (confidence: high) (its return is added to the pending work count in LoadQueuedPriority)
    void* taskProcessedCallback;              // F8  // src: GUESS (confidence: high) (called after each task post-processed in UpdateQueue)
    void* updateQueueCallback;                // 100  // src: GUESS (confidence: high) (called at the start of UpdateQueue, its result is returned)
    void* loadProgressCallback;               // 108  // src: GUESS (confidence: high) (called with a percentage of finished work while LoadQueuedPriority loops)
    uint64_t loadQueuedStartCallback;         // 110  std::uint64_t  // src: GUESS (confidence: medium) (function called at the start of LoadQueuedPriority)
    void* pauseCallback;                      // 118  // src: GUESS (confidence: high) (installed by ModelLoader, called by Pause and before requeueing)
    void* resumeCallback;                     // 120  // src: GUESS (confidence: high) (installed by ModelLoader, called by Resume and after requeueing)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IOManager* Construct();                  // sub_140fc6710
    SKD_METHOD long long Destruct();                    // sub_140fc6830
    SKD_METHOD char AddTask(char* request /* src: GUESS (low) */);        // sub_140fc6b30
    SKD_METHOD void LoadQueuedPriority(int state /* src: GUESS (medium) */); // sub_140fc6be0
    SKD_METHOD long long Shutdown();                    // sub_140fc7040
    SKD_METHOD void Pause();                            // sub_140fc7090
    SKD_METHOD long long DoOnPreRunTask(BSTaskManagerThread* userData /* src: GUESS (low) */);       // sub_140fc71a0
    SKD_METHOD bool DoOnPaused();                       // sub_140fc7220
    SKD_METHOD long long InitFlagWrapper();             // sub_140fc7250
    SKD_METHOD IOManager* DeletingDtor(char freeMemory /* src: GUESS (medium) (bit 0 gates the delete call) */);       // sub_140fc73e0
    SKD_METHOD char UpdateQueue();                      // sub_140fc68c0
    SKD_METHOD void RequeuePrioritiesToNewPriority(int priority /* src: GUESS (low) */, unsigned int slot /* src: GUESS (low) */); // sub_140fc6ea0
    SKD_METHOD void Resume();                           // sub_140fc70d0
    SKD_METHOD long long AppendPointer(long long value /* src: GUESS (medium) */); // sub_140fc7110
    SKD_METHOD unsigned int ReleaseAndWaitSemaphore();  // sub_140fc7380
    SKD_METHOD char IsBusy();                           // sub_140196ee0
    SKD_METHOD unsigned long long TryCancelTask(void* apTask__p, void* apTaskOwner__p); // sub_140fc2f60
    SKD_METHOD int GetCumulativeBucketCount(int lastIndex /* src: GUESS (medium) */); // sub_140fc3950
    SKD_METHOD bool Shutdown_140fc34a0();               // sub_140fc34a0
};

static_assert(sizeof(IOManager) == 0x128, "IOManager layout");
static_assert(offsetof(IOManager, unk08) == 0x08, "IOManager layout");
static_assert(offsetof(IOManager, unk10) == 0x10, "IOManager layout");
static_assert(offsetof(IOManager, unk14) == 0x14, "IOManager layout");
static_assert(offsetof(IOManager, unk18) == 0x18, "IOManager layout");
static_assert(offsetof(IOManager, pruneThreshold) == 0x20, "IOManager layout");
static_assert(offsetof(IOManager, threadInterfaceTable) == 0x28, "IOManager layout");
static_assert(offsetof(IOManager, mapEntryCount) == 0x30, "IOManager layout");
static_assert(offsetof(IOManager, waitActionSource) == 0x40, "IOManager layout");
static_assert(offsetof(IOManager, unk50) == 0x50, "IOManager layout");
static_assert(offsetof(IOManager, unk58) == 0x58, "IOManager layout");
static_assert(offsetof(IOManager, unk68) == 0x68, "IOManager layout");
static_assert(offsetof(IOManager, unk70) == 0x70, "IOManager layout");
static_assert(offsetof(IOManager, unk80) == 0x80, "IOManager layout");
static_assert(offsetof(IOManager, unk88) == 0x88, "IOManager layout");
static_assert(offsetof(IOManager, unk90) == 0x90, "IOManager layout");
static_assert(offsetof(IOManager, unk98) == 0x98, "IOManager layout");
static_assert(offsetof(IOManager, pausedThreadCount) == 0xA0, "IOManager layout");
static_assert(offsetof(IOManager, pauseCount) == 0xA4, "IOManager layout");
static_assert(offsetof(IOManager, workerThreadCount) == 0xA8, "IOManager layout");
static_assert(offsetof(IOManager, unkB0) == 0xB0, "IOManager layout");
static_assert(offsetof(IOManager, pendingTaskCount) == 0xB8, "IOManager layout");
static_assert(offsetof(IOManager, entryDatabases) == 0xC0, "IOManager layout");
static_assert(offsetof(IOManager, taskThreadID) == 0xD8, "IOManager layout");
static_assert(offsetof(IOManager, postProcessQueue) == 0xE0, "IOManager layout");
static_assert(offsetof(IOManager, loadQueuedPriority) == 0xE8, "IOManager layout");
static_assert(offsetof(IOManager, pendingCountCallback) == 0xF0, "IOManager layout");
static_assert(offsetof(IOManager, taskProcessedCallback) == 0xF8, "IOManager layout");
static_assert(offsetof(IOManager, updateQueueCallback) == 0x100, "IOManager layout");
static_assert(offsetof(IOManager, loadProgressCallback) == 0x108, "IOManager layout");
static_assert(offsetof(IOManager, loadQueuedStartCallback) == 0x110, "IOManager layout");
static_assert(offsetof(IOManager, pauseCallback) == 0x118, "IOManager layout");
static_assert(offsetof(IOManager, resumeCallback) == 0x120, "IOManager layout");
