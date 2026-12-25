// MovementManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/MovementManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_14121c9e0;  // classhdr: method type
struct MovementManager {
    SKD_METHOD Struct_14121c9e0* Construct_1411fd4f0(); // sub_1411fd4f0
    SKD_METHOD void Destruct_1411fd7a0();               // sub_1411fd7a0
    SKD_METHOD uint32_t* Construct_1407a0090();         // sub_1407a0090

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    void* unk08;                             // 08
    void* unk10;                             // 10
    void* unk18;                             // 18
    void* unk20;                             // 20
    void* unk28;                             // 28
    void* emptySolution;                     // 30  // src: FO4_PDB (confidence: high) (MovementManager::spEmptySolution)
};
static_assert(offsetof(MovementManager, emptySolution) == 0x30, "MovementManager layout");
