// name: hkpExtendedMeshShape::ShapesSubpart::~ShapesSubpart  // src: LE_MAP (??1ShapesSubpart@hkpExtendedMeshShape@@QAE@XZ, grow rv6 G1)
// sub_140c56d20: release all entries of a pointer array at +0x28 (count +0x30, cap/flags +0x34), free buffer via allocator vtbl+0x20, reset.
#include <string.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c56d20_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpExtendedMeshShape::ShapesSubpart at the same offsets
struct Struct_140c56d20_a {
    unsigned char _pad_0[0x28];
    void* childShapes;                        // 28
    int childShapeCount;                          // 30  src: GUESS (medium)
    int capacity;                          // 34  src: GUESS (low)
};
static_assert(sizeof(Struct_140c56d20_a) == 0x38, "Struct_140c56d20_a layout");
}

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1420bce08[];

extern "C" void sub_140c56d20(Struct_140c56d20_a* p) {
    Struct_140c56d20_a* a = p;
    void** arr = (void**)a->childShapes;
    long long i = a->childShapeCount - 1;
    for (; i >= 0; i--) {
        void* v = arr[i];
        if (v)
            hkReferencedObject_RemoveReference((RefObj*)v);
        arr[i] = 0;
    }
    int cap = a->capacity;
    a->childShapeCount = 0;
    if (cap >= 0) {
        unsigned sz = (cap & 0x3fffffff) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a->childShapes, sz);
    }
    a->childShapes = 0;
    a->capacity = 0x80000000;
}
