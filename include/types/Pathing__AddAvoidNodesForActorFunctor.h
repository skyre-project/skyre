// Pathing__AddAvoidNodesForActorFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/Pathing__AddAvoidNodesForActorFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Pathing__AddAvoidNodesForActorFunctor {
    SKD_METHOD char sub_1404db970(void* handle /* src: GUESS (medium) */); // sub_1404db970

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    float unk00;                             // 00
    float unk04;                             // 04
    float unk08;                             // 08
    unsigned char _pad_C[0x4];
    void* unk10;                             // 10
    void* unk18;                             // 18
    float unk20;                             // 20
    float unk24;                             // 24
};
static_assert(offsetof(Pathing__AddAvoidNodesForActorFunctor, unk24) == 0x24, "Pathing__AddAvoidNodesForActorFunctor layout");
