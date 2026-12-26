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
    float thisActorLocationX;                // 00  // src: FO4_PDB (confidence: high) AddAvoidNodesForActorFunctor::ThisActorLocation.x (x subtracted from each actor location in the same distance test)
    float thisActorLocationY;                // 04  // src: FO4_PDB (confidence: high) AddAvoidNodesForActorFunctor::ThisActorLocation.y (y subtracted from each actor location in the same distance test)
    float thisActorLocationZ;                // 08  // src: FO4_PDB (confidence: high) AddAvoidNodesForActorFunctor::ThisActorLocation.z (z subtracted from each actor location in the same distance test)
    unsigned char _pad_C[0x4];
    void* outArray;                          // 10  // src: FO4_PDB (confidence: high) AddAvoidNodesForActorFunctor::rOutArray (array the new avoid node is appended to in both games)
    void* thisActor;                         // 18  // src: FO4_PDB (confidence: high) AddAvoidNodesForActorFunctor::rThisActor (actor skipped by the pointer comparison in both games)
    float thisActorRadius;                   // 20  // src: FO4_PDB (confidence: high) AddAvoidNodesForActorFunctor::fThisActorRadius (added to the other actor radius for the stored node radius)
    float maxDistance;                       // 24  // src: FO4_PDB (confidence: high) AddAvoidNodesForActorFunctor::fMaxDistance (added to the movement radius and squared as the distance limit)
};
static_assert(offsetof(Pathing__AddAvoidNodesForActorFunctor, maxDistance) == 0x24, "Pathing__AddAvoidNodesForActorFunctor layout");
