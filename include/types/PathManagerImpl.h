// PathManagerImpl -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/PathManagerImpl.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"
#include "skd_ints.h"

struct Struct_1411f6c20;  // classhdr: method type
struct BSPathingLocation;
struct PathManagerImpl {
    SKD_METHOD char BuildPath(void** taskData /* src: GUESS (low) */, void** taskArg /* src: GUESS (low) */); // sub_1411f56a0
    SKD_METHOD void Update(void* pool__p);              // sub_1411f59b0
    __declspec(noinline) unsigned GetRayCastPath(unsigned long long* keyPtr /* src: GUESS (medium) */, uint64_t startLocation /* src: GUESS (low) */, uint64_t endLocation /* src: GUESS (low) */, Struct_1411f6c20* pathNodes /* src: GUESS (low) */); // sub_1411f5e60
    __declspec(noinline) unsigned int GetRayCastPathToNavmesh(unsigned long long* keyPtr /* src: GUESS (medium) */, __int64 ctxA /* src: GUESS (low) */, BSPathingLocation* ctxB /* src: GUESS (low) */, Struct_1411f6c20* ctxC /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_1411f5f80
    SKD_METHOD unsigned RequestPause();                 // sub_1411f60b0
    SKD_METHOD void Pause();                            // sub_1411f6150
    SKD_METHOD bool Resume();                           // sub_1411f6230
    SKD_METHOD char CancelCurrentPathsAndPause();       // sub_1411f6330
    SKD_METHOD bool ProcessTaskletMessages(const unsigned long long* keyPtr /* src: GUESS (medium) */, void* valPtr__p); // sub_1411f7210
    SKD_METHOD char ResetSubobjectSlot(void* unused__p, char useAltSlot /* src: GUESS (low) */); // sub_1411f5ce0
    __declspec(noinline) bool LookupAndMarkFlag89(unsigned long long* keyPtr /* src: GUESS (medium) */); // sub_1411f5d60
    SKD_METHOD void FlushPendingEntries();              // sub_1411f6910
    SKD_METHOD int DetachFromOwner();                   // sub_1411f6550

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    char* taskGroupData;                     // 00  // src: GUESS (confidence: medium) (tasklet group data that is waited on for completion)
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10  src: SHAPE (as its methods read it)
    unsigned char _pad_18[0x8];
    uint32_t pendingCount;                    // 20  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_24[0x4];
    uint32_t state;                          // 28  // src: FO4_PDB (confidence: medium) (PathManagerImpl::eState)
    uint32_t pauseRetryCount;                 // 2C  src: FO4_PDB (confidence: high) PathManagerImpl::iPauseRetryCount
    uint32_t taskCountLock;                  // 30  // src: FO4_PDB (confidence: high) PathManagerImpl::TaskCountLock (lock taken before waiting for the running task count to reach zero)
    int32_t taskCountLockLockCount;          // 34  // src: FO4_PDB (confidence: high) PathManagerImpl::TaskCountLock.uiLockCount (lock count of the task count lock)
    uint32_t currentTaskCount;               // 38  // src: FO4_PDB (confidence: high) PathManagerImpl::iCurrentTaskCount (cancel and pause wait until it is zero)
    unsigned char _pad_3C[0x4];
    clib::BSSpinLock updateSpinLock;          // 40  // src: FO4_PDB (confidence: medium) PathManagerImpl::UpdateSpinLock (outer lock taken by cancel and pause, as Fallout 4 takes its update lock)
    uint32_t requestPauseCount;              // 48  // src: FO4_PDB (confidence: high) PathManagerImpl::uiRequestPauseCount (raised by RequestPause and lowered by Resume)
    unsigned char _pad_4C[0x4];
    void* unk50;                             // 50  // src: SHAPE (read by the update of the manager)
    unsigned char _pad_58[0x818];
    void* unk870;                            // 870  // src: SHAPE
    unsigned char _pad_878[0x818];
    uint32_t requestDataMapLock;             // 1090  // src: FO4_PDB (confidence: high) PathManagerImpl::RequestDataMapLock (read and write lock around the request data table)
    unsigned char _pad_1094[0x4];
    clib::BSTScatterTable requestToTaskletDataMap;    // 1098  BSTScatterTable  // src: FO4_PDB (confidence: high) PathManagerImpl::RequestToTaskletDataMap (bucket count of the request table)
};
static_assert(offsetof(PathManagerImpl, requestToTaskletDataMap) == 0x1098, "PathManagerImpl layout");
