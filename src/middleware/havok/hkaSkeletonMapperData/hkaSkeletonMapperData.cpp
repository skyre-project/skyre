// hkaSkeletonMapperData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkaSkeletonMapperData.h
#include "types/hkaSkeletonMapperData.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "global_names.h"  // global names
// Clears a1's three capacity-tracked arrays via the allocator vtable and releases two RefObj pointers.
namespace {
// Struct_140c45090_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c45090_self {
    void* refObjB;                        // 00  src: GUESS (low)
    void* refObjA;                        // 08  src: GUESS (low)
    void* unk10;                        // 10
    int unk18;                          // 18
    int arrayCCap;                          // 1C  src: GUESS (low)
    void* unk20;                        // 20
    int unk28;                          // 28
    int arrayBCap;                          // 2C  src: GUESS (low)
    void* unk30;                        // 30
    int unk38;                          // 38
    int arrayACap;                          // 3C  src: GUESS (low)
};
static_assert(sizeof(Struct_140c45090_self) == 0x40, "Struct_140c45090_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);
extern "C" char DAT_1420bce08[];

// sub_140c45090  name: hkaSkeletonMapperData::~hkaSkeletonMapperData  // src: LE_MAP (??1hkaSkeletonMapperData@@QAE@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
void hkaSkeletonMapperData::Destruct_140c45090() {
    SKD_FN(140c45090);
    Struct_140c45090_self* self /* src: GUESS (high) */ = (Struct_140c45090_self*)this;
    // Each array: zero its count, free the buffer if owned (capacity sign bit clear), then reset capacity to the "not owned" flag.
    int arrayACap = self->arrayACap;  // src: GUESS (low)
    self->unk38 = 0;
    if (arrayACap >= 0)
        ((void (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, self->unk30, 2u * ((unsigned)arrayACap & 0x3FFFFFFFu));
    self->unk30 = 0;
    self->arrayACap = 0x80000000;

    int arrayBCap = self->arrayBCap;  // src: GUESS (low)
    self->unk28 = 0;
    if (arrayBCap >= 0)
        ((void (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, self->unk20, 0x70u * ((unsigned)arrayBCap & 0x3FFFFFFFu));
    self->unk20 = 0;
    self->arrayBCap = 0x80000000;

    int arrayCCap = self->arrayCCap;  // src: GUESS (low)
    self->unk18 = 0;
    if (arrayCCap >= 0)
        ((void (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, self->unk10, (unsigned)arrayCCap << 6);
    self->unk10 = 0;
    self->arrayCCap = 0x80000000;

    // Release the two ref-counted objects held at +0x8 and +0x0.
    RefObj* refObjA = (RefObj*)self->refObjA;  // src: GUESS (medium)
    if (refObjA)
        hkReferencedObject_RemoveReference(refObjA);
    self->refObjA = 0;

    RefObj* refObjB = (RefObj*)self->refObjB;  // src: GUESS (medium)
    if (refObjB)
        hkReferencedObject_RemoveReference(refObjB);
    self->refObjB = 0;
}
