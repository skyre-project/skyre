// BSFastNavmeshTriLocation -- a place on the navmesh: the mesh, the triangle and the point.
// Members and names as in Fallout 4's class of the same name; the search goals of the combat code
// use them at the same offsets.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSNavmesh;

struct BSFastNavmeshTriLocation {
    BSNavmesh* navMesh;                       // 00  src: FO4_PDB (confidence: medium) BSFastNavmeshTriLocation::pNavMesh
    uint16_t triangle;                        // 08  src: FO4_PDB (confidence: medium) BSFastNavmeshTriLocation::usTriangle
    unsigned char _pad_A[0x6];
    clib::NiPoint3 location;                  // 10  src: FO4_PDB (confidence: medium) BSFastNavmeshTriLocation::Location
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation layout");
