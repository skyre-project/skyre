// name: hkgpMeshInternals::SimpleCollector::`scalar deleting destructor'  // src: LE_MAP (??_GSimpleCollector@hkgpMeshInternals@@UAEPAXI@Z, matched by vtable slot 0x0 of hkgpMeshInternals::SimpleCollector)
// sub_1411517b0: hkAabbTreeQueryUtils Collector reset; frees buffer via allocator vtbl+0x20, sets vptr, optional deleting dtor.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411517b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411517b0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* hits;                        // 08  src: GUESS (medium)
    unsigned int hitCount;                 // 10  src: GUESS (medium)
    int capacityAndFlags;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411517b0_self) == 0x18, "Struct_1411517b0_self layout");
}
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141a98488[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1411517b0(void* aabbCollector /* src: GUESS (medium) */, char flags) {
    Struct_1411517b0_self* self = (Struct_1411517b0_self*)aabbCollector;
    int unk14 = self->capacityAndFlags;
    self->hitCount = 0;
    if (unk14 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->hits, (unsigned int)((unk14 & 0x3fffffff) << 3));
    }
    self->hits = 0;
    self->capacityAndFlags = 0x80000000;
    self->vtbl = hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_Collector_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(aabbCollector, 0x18);
    return aabbCollector;
}
