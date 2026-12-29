// name: NavMesh_CountTriangleNeighbors  // src: GUESS (confidence: low) (16-byte stride array of three uint16 links at +6; counts entries not 0xFFFF, likely triangle edge-ne)
// sub_1411c70b0: count valid (!= 0xFFFF) 16-bit indices in a 3-element entry at (this+0x28)[idx]
#include "types/BSNavmesh.h"
#include "types/_nested.h"
#include <stdint.h>

extern "C" uint8_t sub_1411c70b0(BSNavmesh* navMesh /* src: GUESS (medium) */, uint16_t triangleIndex /* src: GUESS (medium) */) {
    uint8_t count = 0;
    const uint16_t* p = (const uint16_t*)&((clib::BSNavmeshTriangle*)navMesh->triangles.data)[(size_t)triangleIndex].triangles[0];
    for (int i = 0; i < 3; ++i, ++p) {
        if (*p != 0xFFFF)
            ++count;
    }
    return count;
}
