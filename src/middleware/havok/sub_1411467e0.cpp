// name: hkgpMesh::fetchAreaSortedTriangles  // src: LE_MAP (?fetchAreaSortedTriangles@hkgpMesh@@QBEXAAV?$hkArray@PAUTriangle@hkgpMeshBase@@UhkContainerHeapAllocator@@@@_N@Z, grow rv6 G1)
// sub_1411467e0: gather face pointers into an array and quicksort them
#include "types/hkgpMesh.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411467e0_f: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411467e0_f {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4C];
    int tag;  // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411467e0_f) == 0x58, "Struct_1411467e0_f layout");
}

namespace {
struct ArrData {
    void** data;
    int32_t size;
    int32_t capAndFlags;
};

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkAlgorithm_quickSortRecursive_50120(void** data, int lo, int hi, uint8_t pred);  // 141150120

extern "C" void* DAT_1420bce08;

}  // namespace
extern "C" void sub_1411467e0(hkgpMesh* mesh /* src: GUESS (medium) */, ArrData* facesOut /* src: GUESS (medium) */, bool resetTag /* src: GUESS (medium) */) {
    uint8_t pred = 0;  // HARMLESS: empty comparator by value (retail reads its never-written rcx home slot [rsp+30h])
    int cap = facesOut->capAndFlags & 0x3FFFFFFF;
    facesOut->size = 0;
    int req = mesh->faceCount;
    if (cap < req)
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, facesOut, req, 8);

    for (Struct_1411467e0_f* f = (Struct_1411467e0_f*)mesh->firstFace; f; f = (Struct_1411467e0_f*)f->next) {
        if (resetTag)
            f->tag = -1;
        facesOut->data[facesOut->size++] = f;
    }

    int count = facesOut->size;
    if (count > 1)
        hkAlgorithm_quickSortRecursive_50120(facesOut->data, 0, count - 1, pred);
}
