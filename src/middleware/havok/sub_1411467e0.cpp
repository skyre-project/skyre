// name: hkgpMesh::fetchAreaSortedTriangles  // src: LE_MAP (?fetchAreaSortedTriangles@hkgpMesh@@QBEXAAV?$hkArray@PAUTriangle@hkgpMeshBase@@UhkContainerHeapAllocator@@@@_N@Z, grow rv6 G1)
// sub_1411467e0: gather face pointers into an array and quicksort them
#include "types/hkgpMesh.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411467e0_f: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411467e0_f {
    void* unk00;  // 00
    unsigned char _pad_8[0x4C];
    int unk54;  // 54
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
extern "C" void sub_1411467e0(hkgpMesh* a1, ArrData* a2, bool a3) {
    uint8_t pred = 0;  // HARMLESS: empty comparator by value (retail reads its never-written rcx home slot [rsp+30h])
    int cap = a2->capAndFlags & 0x3FFFFFFF;
    a2->size = 0;
    int req = a1->unk38;
    if (cap < req)
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, a2, req, 8);

    for (Struct_1411467e0_f* f = (Struct_1411467e0_f*)a1->unk30; f; f = (Struct_1411467e0_f*)f->unk00) {
        if (a3)
            f->unk54 = -1;
        a2->data[a2->size++] = f;
    }

    int count = a2->size;
    if (count > 1)
        hkAlgorithm_quickSortRecursive_50120(a2->data, 0, count - 1, pred);
}
