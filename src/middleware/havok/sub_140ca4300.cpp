// name: hkxMesh::collectVertexPositions  // src: FO4_PDB (hkxMesh::collectVertexPositions, tufill sim 1.00)
// sub_140ca4300: for each element of the array at a1+0x10 (count at a1+0x18), call sub_140cc7630(elem, a2); returns last result.
#include "types/hkxMesh.h"

extern "C" long long hkxMeshSection_collectVertexPositions(long long, long long);  // 140cc7630

extern "C" long long sub_140ca4300(hkxMesh* sectionList /* src: GUESS (medium) */, long long verticesInOut /* name src: FO4_PDB */) {
    int i = 0;
    long long result;
    if (sectionList->sections.size > 0) {
        long long off = 0;
        do {
            result = hkxMeshSection_collectVertexPositions(*(long long*)((char *)sectionList->sections.data + off), verticesInOut);
            ++i;
            off += 8;
        } while (i < sectionList->sections.size);
    }
    return result;
}
