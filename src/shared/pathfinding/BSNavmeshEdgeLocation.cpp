// BSNavmeshEdgeLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshEdgeLocation.h
#include "types/BSNavmeshEdgeLocation.h"
#include <intrin.h>
#include <stdint.h>
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);

// sub_141237e80  name: BSNavmeshEdgeLocation::BSNavmeshEdgeLocation  // src: FO4_PDB (order: between 141237e10 and 141237ee0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 73, here 82)
// Initializes a 0x24-byte record at a1 from source record a2 (calls sub_1411deea0 on *a2); returns a1.
char* BSNavmeshEdgeLocation::Construct_141237e80(void* src__p) {
    SKD_FN(141237e80);
    BSNavmeshEdgeLocation* dst /* src: GUESS (medium) */ = this;
    BSNavmeshEdgeLocation* src /* src: GUESS (medium) */ = (BSNavmeshEdgeLocation*)src__p;
    (*(unsigned long long*)&dst->navMesh) = BSNavmesh_QNavmeshInfo((char*)src->navMesh);  // src: GUESS (low)
    dst->triangle = src->triangle;
    (*(unsigned int*)&dst->edgeIndex) = src->edgeIndex;
    // Zero the tail fields first, then fill them; the barrier keeps the zeroing from being optimized away.
    (*(unsigned long long*)&dst->location.x) = 0;
    (*(unsigned int*)&dst->location.z) = 0;
    _ReadWriteBarrier();
    *(unsigned int*)&(*(unsigned long long*)&dst->location.x) = (*(unsigned int*)&src->location.x);
    (*(unsigned int*)&dst->location.y) = (*(unsigned int*)&src->location.y);
    (*(unsigned int*)&dst->location.z) = (*(unsigned int*)&src->location.z);
    return (char*)dst;  // src: GUESS (low)
}

// sub_141237ee0  name: BSNavmeshEdgeLocation::Print  // src: LE_MAP (?Print@BSNavmeshEdgeLocation@@QBEXPADI@Z, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// Formats navmesh triangle/edge/position debug string into dst.
int BSNavmeshEdgeLocation::Print(char* apBuffer /* name src: FO4_PDB */, unsigned int aiSize /* name src: FO4_PDB */) {
    SKD_FN(141237ee0);
    BSNavmeshEdgeLocation* navPoint /* src: GUESS (low) */ = this;
    int* navHandle = (int*)navPoint->navMesh;  // src: GUESS (medium) (first field is a pointer to the nav object)
    int navId = navHandle ? *navHandle : 0;  // src: GUESS (high) (id read from nav object, 0 if null)
    return crt_sprintf_s_18990(apBuffer, aiSize, "(Nav 0x%08x, Tri %d, Edge %d, (%g, %g, %g))",
                               navId,
                               (int)navPoint->triangle,
                               navPoint->edgeIndex,
                               (double)navPoint->location.x,
                               (double)navPoint->location.y,
                               (double)navPoint->location.z);
}
