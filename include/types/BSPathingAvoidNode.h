// BSPathingAvoidNode -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSPathingAvoidNode.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct PathingStreamSaveGame;  // classhdr: method type
struct BSPathingAvoidNode {
    SKD_METHOD float GetCostForPoint(float* point /* src: GUESS (medium) */); // sub_1411fe540
    SKD_METHOD long long Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */); // sub_1411fe750
    SKD_METHOD void Read(char** arStream /* name src: FO4_PDB */); // sub_1411fe7f0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    float startX;                            // 00  // src: GUESS (confidence: high) (x of the sphere centre or segment start in GetCostForPoint)
    float startY;                            // 04  // src: GUESS (confidence: high) (y of the sphere centre or segment start in GetCostForPoint)
    float startZ;                            // 08  // src: GUESS (confidence: high) (z of the sphere centre or segment start in GetCostForPoint)
    float endX;                              // 0C  // src: GUESS (confidence: high) (x of the segment end, segment vector is this minus the start)
    float endY;                              // 10  // src: GUESS (confidence: high) (y of the segment end in GetCostForPoint)
    float endZ;                              // 14  // src: GUESS (confidence: high) (z of the segment end in GetCostForPoint)
    float radius;                            // 18  // src: GUESS (confidence: high) (squared and compared with the squared distance to the point)
    float maxCost;                           // 1C  // src: GUESS (confidence: medium) (scaled by closeness to give the cost, full value at distance zero)
    uint32_t shapeType;                      // 20  // src: GUESS (confidence: high) (selects sphere 0 or segment 1 distance, saved with the node)
};
static_assert(offsetof(BSPathingAvoidNode, shapeType) == 0x20, "BSPathingAvoidNode layout");
