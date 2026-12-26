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
    float point1X;                           // 00  // src: FO4_PDB (confidence: high) BSPathingAvoidNode::Point1.x (first value in Write, Read and the distance test in both games)
    float point1Y;                           // 04  // src: FO4_PDB (confidence: high) BSPathingAvoidNode::Point1.y (second value in Write, Read and the distance test in both games)
    float point1Z;                           // 08  // src: FO4_PDB (confidence: high) BSPathingAvoidNode::Point1.z (third value in Write, Read and the distance test in both games)
    float endX;                              // 0C  // src: GUESS (confidence: high) (x of the segment end, segment vector is this minus the start)
    float endY;                              // 10  // src: GUESS (confidence: high) (y of the segment end in GetCostForPoint)
    float endZ;                              // 14  // src: GUESS (confidence: high) (z of the segment end in GetCostForPoint)
    float radius;                            // 18  // src: FO4_PDB (confidence: high) BSPathingAvoidNode::fRadius (squared and compared with the distance; seventh value read in both games)
    float cost;                              // 1C  // src: FO4_PDB (confidence: high) BSPathingAvoidNode::fCost (eighth value read and written in both games)
    uint32_t type;                           // 20  // src: FO4_PDB (confidence: high) BSPathingAvoidNode::eType (shape selector read last with the integer read in both games)
};
static_assert(offsetof(BSPathingAvoidNode, type) == 0x20, "BSPathingAvoidNode layout");
