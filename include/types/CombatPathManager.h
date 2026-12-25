// CombatPathManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatPathManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct CombatPathT;  // classhdr: method type
struct Struct_1408dc9d0;  // classhdr: method type
struct CombatPath;  // classhdr: method type
struct Struct_1408dd390;  // classhdr: method type
struct CombatPathManager {
    SKD_METHOD char* Construct_1408dc950();             // sub_1408dc950
    SKD_METHOD long long Destruct_1408dc9a0();          // sub_1408dc9a0
    SKD_METHOD unsigned char QueueRequest(CombatPathT* payload /* src: GUESS (low) */, Struct_1408dc9d0* keyPtr /* src: GUESS (medium) */); // sub_1408dc9d0
    SKD_METHOD unsigned char GetPath(CombatPath* refHandle /* src: GUESS (low) */, void* flagArg__p); // sub_1408dcd70
    SKD_METHOD bool GetPath_1408dcdd0(CombatPath* key /* src: GUESS (low) */, void* outV16__p, void* outV17__p); // sub_1408dcdd0
    SKD_METHOD __int64 UpdatePath(CombatPath* key /* src: GUESS (low) */); // sub_1408dcf80
    SKD_METHOD unsigned char GetPathData(long long inValue /* src: GUESS (low) */, Struct_1408dd390* ctx /* src: GUESS (low) */); // sub_1408dd320
    SKD_METHOD char SetPath(unsigned long long hashKey /* src: GUESS (medium) */, char** first /* src: GUESS (low) */, void* second__p); // sub_1408dcc50

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    uint32_t queuedPathDataLock;             // 04  // src: GUESS (confidence: high) (BSReadWriteLock taken around every lookup in the queued path data at 18)
    unsigned char _pad_8[0x10];
    unsigned char queuedPathData[0xC];       // 18  // src: GUESS (confidence: high) (Table searched by GetPath and destroyed with the QueuedPathData destructor)
    uint32_t unk24;                          // 24
    void* unk28;                             // 28
    unsigned char _pad_30[0x8];
    int64_t unk38;                           // 38
};
static_assert(offsetof(CombatPathManager, unk38) == 0x38, "CombatPathManager layout");
