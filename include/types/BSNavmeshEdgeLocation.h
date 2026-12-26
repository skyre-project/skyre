// BSNavmeshEdgeLocation -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSNavmeshEdgeLocation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSNavmeshEdgeLocation {
    SKD_METHOD char* Construct_141237e80(void* src__p); // sub_141237e80
    SKD_METHOD int Print(char* apBuffer /* name src: FO4_PDB */, unsigned int aiSize /* name src: FO4_PDB */); // sub_141237ee0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* navMesh;                           // 00  // src: GUESS (confidence: high) (printed as the Nav ID of the location by Print)
    uint16_t triangleIndex;                  // 08  // src: GUESS (confidence: high) (printed as Tri by Print)
    unsigned char _pad_A[0x6];
    int32_t edgeIndex;                       // 10  // src: GUESS (confidence: high) (printed as Edge by Print)
    unsigned char _pad_14[0x4];
    float locationX;                         // 18  // src: GUESS (confidence: high) (first value of the point Print writes after nav, triangle and edge)
    float locationY;                         // 1C  // src: GUESS (confidence: high) (second value of the point Print writes after nav, triangle and edge)
    float locationZ;                         // 20  // src: GUESS (confidence: high) (third value of the point Print writes after nav, triangle and edge)
};
static_assert(offsetof(BSNavmeshEdgeLocation, locationZ) == 0x20, "BSNavmeshEdgeLocation layout");
