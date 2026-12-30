// name: hkpSimpleMeshShape::~hkpSimpleMeshShape_Base  // src: GUESS (confidence: high) (destructor body: called only by hkpSimpleMeshShape::~hkpSimpleMeshShape and sets the vtable back)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141128560: hkpShapeContainer-style cleanup; frees three arrays via allocator vfunc +0x20 and resets vptrs.
// Allocator DAT_1420bce08 called through ONE dereference (vtable = qword at the symbol), as retail.
#include "types/hkpSimpleMeshShape.h"
#include "global_names.h"  // global names

namespace {
// Struct_141128560_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141128560_o {
    unsigned char _pad_0[0x20];
    unsigned char bufFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141128560_o) == 0x28, "Struct_141128560_o layout");
}

namespace {
// Struct_141128560_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141128560_a1 {
    unsigned char _pad_0[0x20];
    void* shapeContainer;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141128560_a1) == 0x28, "Struct_141128560_a1 layout");
}
extern "C" void* DAT_1420bce08;
extern "C" char DAT_141820b98[];
extern "C" char DAT_1419e6b78[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141128560(hkpSimpleMeshShape* self) {
    int capacityAndFlags = self->materialIndices.capacityAndFlags;
    self->materialIndices.size = 0;
    if (capacityAndFlags >= 0) {
        Struct_141128560_o* o = (Struct_141128560_o*)hkContainerHeapAllocator_s_alloc;
        (*(void (**)(void*, void*, unsigned))o->bufFree)(&hkContainerHeapAllocator_s_alloc, self->materialIndices.data, (unsigned)capacityAndFlags & 0x3fffffffu);
    }
    self->materialIndices.data = 0;
    self->materialIndices.capacityAndFlags = 0x80000000u;
    int storageFlags = self->triangles.capacityAndFlags;
    self->triangles.size = 0;
    if (storageFlags >= 0) {
        Struct_141128560_o* o = (Struct_141128560_o*)hkContainerHeapAllocator_s_alloc;
        (*(void (**)(void*, void*, unsigned))o->bufFree)(&hkContainerHeapAllocator_s_alloc, self->triangles.data, ((unsigned)storageFlags & 0x3fffffffu) << 4);
    }
    self->triangles.data = 0;
    self->triangles.capacityAndFlags = 0x80000000u;
    int vertCap = self->vertices.capacityAndFlags;
    self->vertices.size = 0;
    if (vertCap >= 0) {
        Struct_141128560_o* o = (Struct_141128560_o*)hkContainerHeapAllocator_s_alloc;
        (*(void (**)(void*, void*, unsigned))o->bufFree)(&hkContainerHeapAllocator_s_alloc, self->vertices.data, ((unsigned)vertCap & 0x3fffffffu) << 4);
    }
    self->vertices.data = 0;
    self->vertices.capacityAndFlags = 0x80000000u;
    ((Struct_141128560_a1*)self)->shapeContainer = hkpShapeContainer_vftable;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
