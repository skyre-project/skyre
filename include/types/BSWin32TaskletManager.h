// BSWin32TaskletManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsinput/BSWin32TaskletManager/BSWin32TaskletManager.cpp, src/engine/bsinput/BSWin32TaskletManager/BSWin32TaskletManager_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSTaskletManager at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTaskletManager=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTaskletManager.h"

struct BSWin32TaskletManager;

struct BSTaskletGroupData;  // classhdr: method type
struct BSWin32TaskletGroupData;  // classhdr: method type
struct BSWin32TaskletData;  // classhdr: method type
struct BSWin32TaskletManager_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetTaskletThreadPriority;  // src: LE_MAP
    /* 002 */ void* ShutdownAllTasks;  // src: LE_MAP
    /* 003 */ void* IsTaskletThread;  // src: LE_MAP
    /* 004 */ void* CreateTaskGroupData;  // src: LE_MAP
    /* 005 */ void* OpenTaskGroupData;  // src: LE_MAP
    /* 006 */ void* AttachTaskData;  // src: LE_MAP
    /* 007 */ void* CloseTaskGroupData;  // src: LE_MAP
    /* 008 */ void* DestroyTaskGroupData;  // src: LE_MAP
    /* 009 */ void* InstanceAvailable;  // src: FO4_PDB
};
static_assert(sizeof(BSWin32TaskletManager_vtbl) == 0x50, "BSWin32TaskletManager vtable");

struct BSWin32TaskletManager : public BSTaskletManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSWin32TaskletManager();            // slot 000
    virtual void ShutdownAllTasks() override;           // slot 002  retail: sub_140ec5290
    virtual uint8_t IsTaskletThread(uint32_t a2) override; // slot 003  retail: sub_140ec54c0
    virtual void CreateTaskGroupData() override;        // slot 004  retail: sub_140ec54f0
    virtual void OpenTaskGroupData() override;          // slot 005  retail: sub_140ec5560
    virtual void AttachTaskData() override;             // slot 006  retail: sub_140ec55d0
    virtual void CloseTaskGroupData() override;         // slot 007  retail: sub_140ec5690
    virtual void DestroyTaskGroupData() override;       // slot 008  retail: sub_140ec56e0

    // flat union member was: const BSWin32TaskletManager_vtbl* vtbl;       // classhdr: vtable access

    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    void* initThreadHandle;                   // 20  // src: FO4_PDB (confidence: medium) BSWin32TaskletManager::hInitThreadHandle (old: threadHandle)
    uint32_t numThreads;                      // 28  std::uint32_t  // src: FO4_PDB +0x28 (old: unk28)
    uint32_t numThreadsCreated;               // 2C  std::uint32_t  // src: FO4_PDB +0x2C (old: unk2C)
    uint64_t threadHandles;                   // 30  std::uint64_t  // src: FO4_PDB (confidence: high) BSWin32TaskletManager::hThreadHandles (worker thread handles resumed, waited for and closed as in FO4)
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
    uint64_t unk48;                           // 48  std::uint64_t
    uint64_t unk50;                           // 50  std::uint64_t
    uint64_t unk58;                           // 58  std::uint64_t
    uint64_t threadIDs;                       // 60  std::uint64_t  // src: FO4_PDB (confidence: high) BSWin32TaskletManager::dwThreadIDs (receives the thread ids and is searched by IsTaskletThread)
    uint64_t unk68;                           // 68  std::uint64_t
    uint64_t unk70;                           // 70  std::uint64_t
    bool terminated;                          // 78  // src: FO4_PDB +0x78 (old: unk78)
    unsigned char _pad_79[0x7];
    uint8_t queueLock[40];                    // 80  std::uint8_t [0x28]  // src: FO4_PDB (confidence: high) BSWin32TaskletManager::QueueLock (old: unk80)
    uint64_t queueHead;                       // A8  std::uint64_t  // src: FO4_PDB (confidence: high) BSWin32TaskletManager::pQueueHead (per priority list heads linked in QueueTaskData and walked in ProcessQueue)
    uint64_t unkB0;                           // B0  std::uint64_t
    uint64_t unkB8;                           // B8  std::uint64_t
    uint64_t unkC0;                           // C0  std::uint64_t
    uint64_t unkC8;                           // C8  std::uint64_t
    uint64_t unkD0;                           // D0  std::uint64_t
    uint64_t unkD8;                           // D8  std::uint64_t
    uint64_t unkE0;                           // E0  std::uint64_t
    uint64_t unkE8;                           // E8  std::uint64_t
    uint64_t unkF0;                           // F0  std::uint64_t
    uint64_t unkF8;                           // F8  std::uint64_t
    uint64_t unk100;                          // 100  std::uint64_t
    uint64_t unk108;                          // 108  std::uint64_t
    uint64_t unk110;                          // 110  std::uint64_t
    uint64_t unk118;                          // 118  std::uint64_t
    uint64_t unk120;                          // 120  std::uint64_t
    uint64_t unk128;                          // 128  std::uint64_t
    uint64_t unk130;                          // 130  std::uint64_t
    uint64_t unk138;                          // 138  std::uint64_t
    uint64_t unk140;                          // 140  std::uint64_t
    uint64_t unk148;                          // 148  std::uint64_t
    uint64_t unk150;                          // 150  std::uint64_t
    uint64_t unk158;                          // 158  std::uint64_t
    uint64_t unk160;                          // 160  std::uint64_t
    uint64_t unk168;                          // 168  std::uint64_t
    uint64_t unk170;                          // 170  std::uint64_t
    uint64_t unk178;                          // 178  std::uint64_t
    uint64_t unk180;                          // 180  std::uint64_t
    uint64_t unk188;                          // 188  std::uint64_t
    uint64_t unk190;                          // 190  std::uint64_t
    uint64_t unk198;                          // 198  std::uint64_t
    uint64_t unk1A0;                          // 1A0  std::uint64_t
    uint64_t unk1A8;                          // 1A8  std::uint64_t
    uint64_t unk1B0;                          // 1B0  std::uint64_t
    uint64_t unk1B8;                          // 1B8  std::uint64_t
    uint64_t unk1C0;                          // 1C0  std::uint64_t
    uint64_t unk1C8;                          // 1C8  std::uint64_t
    uint64_t unk1D0;                          // 1D0  std::uint64_t
    uint64_t unk1D8;                          // 1D8  std::uint64_t
    uint64_t unk1E0;                          // 1E0  std::uint64_t
    uint64_t unk1E8;                          // 1E8  std::uint64_t
    uint64_t unk1F0;                          // 1F0  std::uint64_t
    uint64_t unk1F8;                          // 1F8  std::uint64_t
    uint64_t unk200;                          // 200  std::uint64_t
    uint64_t unk208;                          // 208  std::uint64_t
    uint64_t unk210;                          // 210  std::uint64_t
    uint64_t unk218;                          // 218  std::uint64_t
    uint64_t unk220;                          // 220  std::uint64_t
    uint64_t unk228;                          // 228  std::uint64_t
    uint64_t unk230;                          // 230  std::uint64_t
    uint64_t unk238;                          // 238  std::uint64_t
    uint64_t unk240;                          // 240  std::uint64_t
    uint64_t unk248;                          // 248  std::uint64_t
    uint64_t unk250;                          // 250  std::uint64_t
    uint64_t unk258;                          // 258  std::uint64_t
    uint64_t unk260;                          // 260  std::uint64_t
    uint64_t unk268;                          // 268  std::uint64_t
    uint64_t unk270;                          // 270  std::uint64_t
    uint64_t unk278;                          // 278  std::uint64_t
    uint64_t unk280;                          // 280  std::uint64_t
    uint64_t unk288;                          // 288  std::uint64_t
    uint64_t unk290;                          // 290  std::uint64_t
    uint64_t unk298;                          // 298  std::uint64_t
    uint64_t unk2A0;                          // 2A0  std::uint64_t
    void* queueTails[1];                      // 2A8  src: GUESS (medium)
    unsigned char _pad_2B0[0x1F8];
    void* startSemaphore;                     // 4A8  // src: FO4_PDB (confidence: high) BSWin32TaskletManager::StartSemaphore (old: semaphoreHandle)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSWin32TaskletManager* Construct(unsigned workerCount /* src: GUESS (medium) */);           // sub_140ec4f30
    SKD_METHOD long long Destruct();                    // sub_140ec5250
    SKD_METHOD int Shutdown();                          // sub_140ec5290
    SKD_METHOD bool CreateTaskGroupData(void** out);    // sub_140ec54f0
    SKD_METHOD long long OpenTaskGroupData(BSTaskletGroupData* task__p /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_140ec5560
    SKD_METHOD long long AttachTaskData(char* task__p /* src: GUESS (medium) */, char* slot__p /* src: GUESS (medium) */, char clearFlag /* src: GUESS (medium) */); // sub_140ec55d0
    SKD_METHOD long long CloseTaskGroupData(BSWin32TaskletGroupData* task); // sub_140ec5690
    SKD_METHOD BSWin32TaskletManager* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140ec59e0
    SKD_METHOD char QueueTaskData(BSWin32TaskletData* slot /* src: GUESS (medium) */); // sub_140ec5700
    SKD_METHOD void ProcessQueue();                     // sub_140ec57d0
    SKD_METHOD void ResumeTaskletThreads();             // sub_140ec5940
    SKD_METHOD void StartupThreadProc();                // sub_140ec5980
    SKD_METHOD void ThreadProc();                       // sub_140ec59b0
    SKD_METHOD void ProcessTasklet(char* ownerFilter /* src: GUESS (medium) */, char block /* src: GUESS (medium) */); // sub_140ec5340
    SKD_METHOD bool IsTaskletThread_140ec54c0(int value /* src: GUESS (high) */); // sub_140ec54c0
    SKD_METHOD void DestroyTaskGroupData_140ec56e0(void*** a); // sub_140ec56e0
};

static_assert(sizeof(BSWin32TaskletManager) == 0x4B0, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, available) == 0x08, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, signaled) == 0x09, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, instanceSema) == 0x10, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk18) == 0x18, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk1C) == 0x1C, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, initThreadHandle) == 0x20, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, numThreads) == 0x28, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, numThreadsCreated) == 0x2C, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, threadHandles) == 0x30, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk38) == 0x38, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk40) == 0x40, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk48) == 0x48, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk50) == 0x50, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk58) == 0x58, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, threadIDs) == 0x60, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk68) == 0x68, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk70) == 0x70, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, terminated) == 0x78, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, queueLock) == 0x80, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, queueHead) == 0xA8, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unkB0) == 0xB0, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unkB8) == 0xB8, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unkC0) == 0xC0, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unkC8) == 0xC8, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unkD0) == 0xD0, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unkD8) == 0xD8, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unkE0) == 0xE0, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unkE8) == 0xE8, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unkF0) == 0xF0, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unkF8) == 0xF8, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk100) == 0x100, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk108) == 0x108, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk110) == 0x110, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk118) == 0x118, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk120) == 0x120, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk128) == 0x128, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk130) == 0x130, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk138) == 0x138, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk140) == 0x140, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk148) == 0x148, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk150) == 0x150, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk158) == 0x158, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk160) == 0x160, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk168) == 0x168, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk170) == 0x170, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk178) == 0x178, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk180) == 0x180, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk188) == 0x188, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk190) == 0x190, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk198) == 0x198, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk1A0) == 0x1A0, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk1A8) == 0x1A8, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk1B0) == 0x1B0, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk1B8) == 0x1B8, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk1C0) == 0x1C0, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk1C8) == 0x1C8, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk1D0) == 0x1D0, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk1D8) == 0x1D8, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk1E0) == 0x1E0, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk1E8) == 0x1E8, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk1F0) == 0x1F0, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk1F8) == 0x1F8, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk200) == 0x200, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk208) == 0x208, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk210) == 0x210, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk218) == 0x218, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk220) == 0x220, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk228) == 0x228, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk230) == 0x230, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk238) == 0x238, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk240) == 0x240, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk248) == 0x248, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk250) == 0x250, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk258) == 0x258, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk260) == 0x260, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk268) == 0x268, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk270) == 0x270, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk278) == 0x278, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk280) == 0x280, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk288) == 0x288, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk290) == 0x290, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk298) == 0x298, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, unk2A0) == 0x2A0, "BSWin32TaskletManager layout");
static_assert(offsetof(BSWin32TaskletManager, startSemaphore) == 0x4A8, "BSWin32TaskletManager layout");
