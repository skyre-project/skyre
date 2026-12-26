// BSNavmeshEdgeLocation -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSNavmeshEdgeLocation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BSNavmeshEdgeLocation {
    SKD_METHOD char* Construct_141237e80(void* src__p); // sub_141237e80
    SKD_METHOD int Print(char* apBuffer /* name src: FO4_PDB */, unsigned int aiSize /* name src: FO4_PDB */); // sub_141237ee0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* navMesh;                           // 00  // src: GUESS (confidence: high) (printed as the Nav ID of the location by Print)
    uint16_t triangle;                       // 08  // src: FO4_PDB (confidence: high) BSNavmeshEdgeLocation::usTriangle (printed as the triangle in Print in both games)
    unsigned char _pad_A[0x6];
    int32_t edgeIndex;                       // 10  // src: FO4_PDB (confidence: high) BSNavmeshEdgeLocation::iEdgeIndex (printed as the edge in Print in both games)
    unsigned char _pad_14[0x4];
    clib::NiPoint3 location;                  // 18  NiPoint3  // src: FO4_PDB (confidence: high) BSNavmeshEdgeLocation::Location (x: first value of the printed point in Print in both games; y: second value of the printed point in Print in both games; z: third value of the printed point in Print in both games)
};
static_assert(offsetof(BSNavmeshEdgeLocation, location.z) == 0x20, "BSNavmeshEdgeLocation layout");
