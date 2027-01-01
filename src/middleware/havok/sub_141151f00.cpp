// name: hkgpMeshInternals::SimpleCollector::addLeaf  // src: LE_MAP (?addLeaf@SimpleCollector@hkgpMeshInternals@@UAEMPBUNode@?$hkAabbTree@UhkAabbTreeAabb@hkAabbTreeData@@I@@@Z, matched by vtable slot 0x1 of hkgpMeshInternals::SimpleCollector)
// Append a2->[0x20] to the array embedded at a1+8 (grow when full); returns the data pointer.
#include "types/hkgpMeshInternals__SimpleCollector.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141151f00_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141151f00_a2 {
    unsigned char _pad_0[0x20];
    void* triangle;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141151f00_a2) == 0x28, "Struct_141151f00_a2 layout");
}
extern "C" void hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

namespace {
struct ArrData {
    void** data;
    int count;
    unsigned cap;
};

}  // namespace
extern "C" float sub_141151f00(hkgpMeshInternals__SimpleCollector* self /* src: GUESS (medium) */, Struct_141151f00_a2* entry /* src: GUESS (medium) */) {
    ArrData* unk08 = (ArrData*)&self->trianglesSize;
    void* unk20 = entry->triangle;
    if (unk08->count == (int)(unk08->cap & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, unk08, 8);
    int* count = &unk08->count;
    unk08->data[*count] = unk20;
    ++*count;
    return 1.0f;  // the query goes on with its full range
}
