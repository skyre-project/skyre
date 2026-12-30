// name: hkpMeshShape::~hkpMeshShape  // src: HAVOK_SDK (between matched neighbours of the same object 0.908; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpMeshShape::~hkpMeshShape(void))
// sub_140c28fa0: reset hkpShapeContainer buffers via allocator vtable +0x20 and reinstall vtables
#include "types/hkpMeshShape.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c28fa0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c28fa0_a1 {
    unsigned char _pad_0[0x20];
    char* hkpShapeContainerVtbl;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c28fa0_a1) == 0x28, "Struct_140c28fa0_a1 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140c28fa0(hkpMeshShape* self) {
    int capacityAndFlags = self->weldingInfo.capacityAndFlags;
    self->weldingInfo.size = 0;
    if (capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->weldingInfo.data, 2u * ((unsigned int)capacityAndFlags & 0x3fffffffu));
    }
    self->weldingInfo.data = 0;
    self->weldingInfo.capacityAndFlags = 0x80000000;
    int reloadedCapacityAndFlags = self->subparts.capacityAndFlags;
    self->subparts.size = 0;
    if (reloadedCapacityAndFlags >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->subparts.data, 0x50u * ((unsigned int)reloadedCapacityAndFlags & 0x3fffffffu));
    }
    self->subparts.data = 0;
    self->subparts.capacityAndFlags = 0x80000000;
    ((Struct_140c28fa0_a1*)self)->hkpShapeContainerVtbl = hkpShapeContainer_vftable;
    void* vt = hkBaseObject_vftable;
    *(void**)self = vt;
    return (void**)vt;
}
