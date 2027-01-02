// MovementManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/MovementManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct MovementMessageBlocked;
struct MovementArbitrationVectorAdd;
struct MovementArbitrationMaxWeightPoint;
struct MovementArbitrationMaxWeightParameters;
struct MovementArbitrationAverageFloat;
struct IMovementPlayIdleResult;
struct Struct_14121c9e0;  // classhdr: method type
struct MovementManager {
    SKD_METHOD Struct_14121c9e0* Construct_1411fd4f0(); // sub_1411fd4f0
    SKD_METHOD void Destruct_1411fd7a0();               // sub_1411fd7a0
    SKD_METHOD uint32_t* Construct_1407a0090();         // sub_1407a0090

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    MovementArbitrationVectorAdd* vectorAdd;  // 00  // src: FO4_PDB (confidence: high) MovementManager::spVectorAdd (same order of releases in the destructor and the same offset run)  // type src: FO4_PDB
    MovementArbitrationAverageFloat* floatAverage;  // 08  // src: FO4_PDB (confidence: high) MovementManager::spFloatAverage (same order of releases in the destructor and the same offset run)  // type src: FO4_PDB
    MovementArbitrationMaxWeightPoint* vectorMaxWeight;  // 10  // src: FO4_PDB (confidence: high) MovementManager::spVectorMaxWeight (same order of releases in the destructor and the same offset run)  // type src: FO4_PDB
    MovementArbitrationMaxWeightParameters* parametersMaxWeight;  // 18  // src: FO4_PDB (confidence: high) MovementManager::spParametersMaxWeight (same order of releases in the destructor and the same offset run)  // type src: FO4_PDB
    MovementMessageBlocked* movementBlockedMessage;  // 20  // src: FO4_PDB (confidence: high) MovementManager::spMovementBlockedMessage (same order of releases in the destructor and the same offset run)  // type src: FO4_PDB
    IMovementPlayIdleResult* nullPlayIdleResult;  // 28  // src: FO4_PDB (confidence: high) MovementManager::spNullPlayIdleResult (released through the idle result release call in both destructors)  // type src: FO4_PDB
    void* emptySolution;                     // 30  // src: FO4_PDB (confidence: high) (MovementManager::spEmptySolution)
};
static_assert(offsetof(MovementManager, emptySolution) == 0x30, "MovementManager layout");
