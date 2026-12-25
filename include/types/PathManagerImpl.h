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
    char* unk00;                             // 00
    unsigned char _pad_8[0x20];
    uint32_t state;                          // 28  // src: FO4_PDB (confidence: medium) (PathManagerImpl::eState)
    unsigned char _pad_2C[0x4];
    uint32_t unk30;                          // 30
    int32_t unk34;                           // 34
    uint32_t unk38;                          // 38
    unsigned char _pad_3C[0x4];
    unsigned char unk40[0x8];                // 40
    uint32_t unk48;                          // 48
    unsigned char _pad_4C[0x1044];
    uint32_t dataMapLock;                    // 1090  // src: GUESS (confidence: medium) (read/write lock held around walks and clears of the path data table)
    unsigned char _pad_1094[0xC];
    unsigned char unk10A0[0x4];              // 10A0
    int32_t unk10A4;                         // 10A4
    unsigned char _pad_10A8[0x8];
    void* unk10B0;                           // 10B0
    unsigned char _pad_10B8[0x8];
    void* unk10C0;                           // 10C0
};
static_assert(offsetof(PathManagerImpl, unk10C0) == 0x10C0, "PathManagerImpl layout");
