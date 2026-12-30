#include "types/hkContainerHeapAllocator__Allocator.h"
#include "global_names.h"  // global names
struct Opaque_1410eb920_subObj;
// name: UhkContainerHeapAllocator::FreeBuffer  // src: GUESS (confidence: medium) (frees heap buffer via allocator slot 0x20 using count*0x14, then resets count and pointer)
// sub_1410eb920: release two optional sub-objects, free the 0x14-stride buffer via vtable slot 0x20, reset fields.

namespace {
// Struct_1410eb920_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410eb920_base {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (low)
    unsigned int countAndFlags;                 // 0C  src: GUESS (low)
    void* mappingTree;                        // 10  src: GUESS (low)
    void* otherMappingTree;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1410eb920_base) == 0x20, "Struct_1410eb920_base layout");
}
extern "C" void hkpCompressedMeshShapeBuilder_MappingTree_DeletingDtor(void*, int);  // 1410ebd60: ReleaseObjectWithDeleteFlags
extern "C" char DAT_1420bce08[];

extern "C" void sub_1410eb920(Struct_1410eb920_base* self /* src: GUESS (high) */) {
    Struct_1410eb920_base* base = self;  // src: GUESS (medium)
    Opaque_1410eb920_subObj* subObj = (Opaque_1410eb920_subObj*)(base->mappingTree);  // src: GUESS (medium)
    if (subObj)
        hkpCompressedMeshShapeBuilder_MappingTree_DeletingDtor(subObj, 1);
    subObj = (Opaque_1410eb920_subObj*)(base->otherMappingTree);
    if (subObj)
        hkpCompressedMeshShapeBuilder_MappingTree_DeletingDtor(subObj, 1);
    unsigned countAndFlags = base->countAndFlags;  // src: GUESS (medium)
    base->count = 0;
    // High bit set means no buffer is owned; otherwise low 30 bits give the element count.
    if ((int)countAndFlags >= 0)
        ((void* (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, base->entries, 0x14 * (countAndFlags & 0x3fffffff));
    base->countAndFlags = 0x80000000u;
    base->entries = 0;
}
