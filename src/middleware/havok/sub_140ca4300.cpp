// name: hkxMesh::collectVertexPositions  // src: FO4_PDB (hkxMesh::collectVertexPositions, tufill sim 1.00)
// sub_140ca4300: for each element of the array at a1+0x10 (count at a1+0x18), call sub_140cc7630(elem, a2); returns last result.

namespace {
// Struct_140ca4300_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkxMesh, field names from there)
struct Struct_140ca4300_a1 {
    unsigned char _pad_0[0x10];
    char* sections;                        // 10
    int sectionCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ca4300_a1) == 0x20, "Struct_140ca4300_a1 layout");
}
extern "C" long long hkxMeshSection_collectVertexPositions(long long, long long);  // 140cc7630

extern "C" long long sub_140ca4300(Struct_140ca4300_a1* sectionList /* src: GUESS (medium) */, long long verticesInOut /* name src: FO4_PDB */) {
    int i = 0;
    long long result;
    if (sectionList->sectionCount > 0) {
        long long off = 0;
        do {
            result = hkxMeshSection_collectVertexPositions(*(long long*)(sectionList->sections + off), verticesInOut);
            ++i;
            off += 8;
        } while (i < sectionList->sectionCount);
    }
    return result;
}
