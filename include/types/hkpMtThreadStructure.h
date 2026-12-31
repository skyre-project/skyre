// hkpMtThreadStructure -- the data that all jobs of a multithreaded physics step share.
// The class name src: HAVOK_SDK
#pragma once
#include <stddef.h>
#include "types/_hk.h"
#include "types/hkpConstraintQueryIn.h"
#include "types/hkpProcessCollisionInput.h"

struct hkpMultiThreadedSimulation;
struct hkpWorld;
struct hkpWorldDynamicsStepInfo;

struct hkpMtThreadStructure {
    hkpWorld* world;                             // 00  // src: GUESS (confidence: high)
    unsigned char _pad_08[0x8];
    hkpConstraintQueryIn constraintQueryIn;      // 10  // src: GUESS (confidence: high)
    hkpProcessCollisionInput collisionInput;     // B0  // src: GUESS (confidence: high)
    hkpMultiThreadedSimulation* simulation;      // 150  // src: GUESS (confidence: high)
    hkpWorldDynamicsStepInfo* dynamicsStepInfo;  // 158  // src: GUESS (confidence: high)
    float tolerance;                             // 160  // src: GUESS (confidence: high)
    const clib::hkVector4f* weldingTable;        // 168  // src: GUESS (confidence: medium)
};
static_assert(sizeof(hkpMtThreadStructure) == 0x170, "hkpMtThreadStructure layout");
static_assert(offsetof(hkpMtThreadStructure, constraintQueryIn) == 0x10 && offsetof(hkpMtThreadStructure, collisionInput) == 0xB0 &&
              offsetof(hkpMtThreadStructure, simulation) == 0x150 && offsetof(hkpMtThreadStructure, weldingTable) == 0x168, "hkpMtThreadStructure layout");
