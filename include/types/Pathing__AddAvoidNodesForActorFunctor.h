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
    float actorPositionX;                    // 00  // src: GUESS (confidence: high) (X of the searching actor, which callers copy in for the distance test)
    float actorPositionY;                    // 04  // src: GUESS (confidence: high) (Y of the searching actor, which callers copy in for the distance test)
    float actorPositionZ;                    // 08  // src: GUESS (confidence: high) (Z of the searching actor, which callers copy in for the distance test)
    unsigned char _pad_C[0x4];
    void* avoidNodes;                        // 10  // src: GUESS (confidence: medium) (array that a node record with position and radius is appended to)
    void* excludedActor;                     // 18  // src: GUESS (confidence: high) (callers store the searching actor, which is skipped as an obstacle)
    float actorRadius;                       // 20  // src: GUESS (confidence: medium) (the caller's movement radius or reach, added to each avoid radius)
    float searchRange;                       // 24  // src: GUESS (confidence: medium) (added to the other radius to limit how far actors are considered)
};
static_assert(offsetof(Pathing__AddAvoidNodesForActorFunctor, searchRange) == 0x24, "Pathing__AddAvoidNodesForActorFunctor layout");
