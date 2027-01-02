// hkaSkeletonMapperData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkaSkeletonMapperData.h
#include "types/hkaSkeletonMapperData.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "global_names.h"  // global names
// Clears a1's three capacity-tracked arrays via the allocator vtable and releases two RefObj pointers.
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);
extern "C" char DAT_1420bce08[];

// sub_140c45090  name: hkaSkeletonMapperData::~hkaSkeletonMapperData  // src: LE_MAP (??1hkaSkeletonMapperData@@QAE@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
void hkaSkeletonMapperData::Destruct_140c45090() {
    SKD_FN(140c45090);
    hkaSkeletonMapperData* self /* src: GUESS (high) */ = this;
    // Each array: zero its count, free the buffer if owned (capacity sign bit clear), then reset capacity to the "not owned" flag.
    int arrayACap = self->unmappedBones.capacityAndFlags;  // src: GUESS (low)
    self->unmappedBones.size = 0;
    if (arrayACap >= 0)
        ((void (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, self->unmappedBones.data, 2u * ((unsigned)arrayACap & 0x3FFFFFFFu));
    self->unmappedBones.data = 0;
    self->unmappedBones.capacityAndFlags = 0x80000000;

    int arrayBCap = self->chainMappings.capacityAndFlags;  // src: GUESS (low)
    self->chainMappings.size = 0;
    if (arrayBCap >= 0)
        ((void (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, self->chainMappings.data, 0x70u * ((unsigned)arrayBCap & 0x3FFFFFFFu));
    self->chainMappings.data = 0;
    self->chainMappings.capacityAndFlags = 0x80000000;

    int arrayCCap = self->simpleMappings.capacityAndFlags;  // src: GUESS (low)
    self->simpleMappings.size = 0;
    if (arrayCCap >= 0)
        ((void (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, self->simpleMappings.data, (unsigned)arrayCCap << 6);
    self->simpleMappings.data = 0;
    self->simpleMappings.capacityAndFlags = 0x80000000;

    // Release the two ref-counted objects held at +0x8 and +0x0.
    RefObj* refObjA = (RefObj*)self->skeletonB;  // src: GUESS (medium)
    if (refObjA)
        hkReferencedObject_RemoveReference(refObjA);
    self->skeletonB = 0;

    RefObj* refObjB = (RefObj*)self->skeletonA;  // src: GUESS (medium)
    if (refObjB)
        hkReferencedObject_RemoveReference(refObjB);
    self->skeletonA = 0;
}
