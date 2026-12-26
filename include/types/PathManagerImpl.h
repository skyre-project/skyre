// PathManagerImpl -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/PathManagerImpl.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct Struct_1411f6c20;  // classhdr: method type
struct Struct_141207fd0;  // classhdr: method type
struct PathManagerImpl {
    SKD_METHOD char BuildPath(void** taskData /* src: GUESS (low) */, void** taskArg /* src: GUESS (low) */); // sub_1411f56a0
    SKD_METHOD void Update(void* pool__p);              // sub_1411f59b0
    SKD_METHOD unsigned GetRayCastPath(unsigned long long* keyPtr /* src: GUESS (medium) */, uint64_t arg0 /* src: GUESS (low) */, uint64_t arg1 /* src: GUESS (low) */, Struct_1411f6c20* arg2 /* src: GUESS (low) */); // sub_1411f5e60
    SKD_METHOD unsigned int GetRayCastPathToNavmesh(unsigned long long* keyPtr /* src: GUESS (medium) */, __int64 ctxA /* src: GUESS (low) */, Struct_141207fd0* ctxB /* src: GUESS (low) */, Struct_1411f6c20* ctxC /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_1411f5f80
    SKD_METHOD unsigned RequestPause();                 // sub_1411f60b0
    SKD_METHOD void Pause();                            // sub_1411f6150
    SKD_METHOD bool Resume();                           // sub_1411f6230
    SKD_METHOD char CancelCurrentPathsAndPause();       // sub_1411f6330
    SKD_METHOD bool ProcessTaskletMessages(const unsigned long long* keyPtr /* src: GUESS (medium) */, void* valPtr__p); // sub_1411f7210
    SKD_METHOD char ResetSubobjectSlot(void* unused__p, char useAltSlot /* src: GUESS (low) */); // sub_1411f5ce0
    SKD_METHOD bool LookupAndMarkFlag89(unsigned long long* keyPtr /* src: GUESS (medium) */); // sub_1411f5d60
    SKD_METHOD void FlushPendingEntries();              // sub_1411f6910
    SKD_METHOD int DetachFromOwner();                   // sub_1411f6550

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    char* taskGroupData;                     // 00  // src: GUESS (confidence: medium) (tasklet group data that is waited on for completion)
    unsigned char _pad_8[0x20];
    uint32_t state;                          // 28  // src: FO4_PDB (confidence: medium) (PathManagerImpl::eState)
    unsigned char _pad_2C[0x4];
    uint32_t taskCountLock;                  // 30  // src: FO4_PDB (confidence: high) PathManagerImpl::TaskCountLock (lock taken before waiting for the running task count to reach zero)
    int32_t taskCountLockLockCount;          // 34  // src: FO4_PDB (confidence: high) PathManagerImpl::TaskCountLock.uiLockCount (lock count of the task count lock)
    uint32_t currentTaskCount;               // 38  // src: FO4_PDB (confidence: high) PathManagerImpl::iCurrentTaskCount (cancel and pause wait until it is zero)
    unsigned char _pad_3C[0x4];
    unsigned char updateSpinLock[0x8];       // 40  // src: FO4_PDB (confidence: medium) PathManagerImpl::UpdateSpinLock (outer lock taken by cancel and pause, as Fallout 4 takes its update lock)
    uint32_t requestPauseCount;              // 48  // src: FO4_PDB (confidence: high) PathManagerImpl::uiRequestPauseCount (raised by RequestPause and lowered by Resume)
    unsigned char _pad_4C[0x1044];
    uint32_t requestDataMapLock;             // 1090  // src: FO4_PDB (confidence: high) PathManagerImpl::RequestDataMapLock (read and write lock around the request data table)
    unsigned char _pad_1094[0xC];
    unsigned char unk10A0[0x4];              // 10A0
    int32_t requestToTaskletDataMapSize;     // 10A4  // src: FO4_PDB (confidence: high) PathManagerImpl::RequestToTaskletDataMap.uiSize (bucket count of the request table)
    unsigned char _pad_10A8[0x8];
    void* requestToTaskletDataMapTerminator; // 10B0  // src: FO4_PDB (confidence: high) PathManagerImpl::RequestToTaskletDataMap.pTerminator (end of chain marker of the request table)
    unsigned char _pad_10B8[0x8];
    void* requestToTaskletDataMapTable;      // 10C0  // src: FO4_PDB (confidence: high) PathManagerImpl::RequestToTaskletDataMap.pTable (bucket array of the request table)
};
static_assert(offsetof(PathManagerImpl, requestToTaskletDataMapTable) == 0x10C0, "PathManagerImpl layout");
