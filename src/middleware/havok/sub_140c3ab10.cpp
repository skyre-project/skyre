// name: hkpConvexVerticesShape::~hkpConvexVerticesShape  // src: HAVOK_SDK (between matched neighbours of the same object 0.821, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpConvexVerticesShape::~hkpConvexVerticesShape(void))
// sub_140c3ab10: hkpConvexVerticesShape dtor body (vptr reset, release +0x88 ref, free arrays at +0x78 and +0x50, set base vptr).
#include "types/hkMemoryAllocator.h"
#include "types/hkpConvexVerticesShape.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_141a11f18[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140c3ab10(hkpConvexVerticesShape* self) {
    *(char**)self = hkpConvexVerticesShape_vftable;
    hkpConvexVerticesConnectivity* connectivity = self->connectivity;
    if (connectivity)
        hkReferencedObject_RemoveReference((RefObj*)connectivity);
    int capacityAndFlags = self->planeEquations.capacityAndFlags;
    self->planeEquations.size = 0;
    if (capacityAndFlags >= 0) {
        void* obj = hkContainerHeapAllocator_s_alloc;
        ((hkMemoryAllocator*)obj)->bufFree(self->planeEquations.data, (capacityAndFlags & 0x3fffffff) << 4);
    }
    self->planeEquations.data = 0;
    self->planeEquations.capacityAndFlags = 0x80000000;
    int reloadedCapacityAndFlags = self->rotatedVertices.capacityAndFlags;
    self->rotatedVertices.size = 0;
    if (reloadedCapacityAndFlags >= 0) {
        void* obj = hkContainerHeapAllocator_s_alloc;
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)obj)->bufFree)((hkMemoryAllocator*)obj, self->rotatedVertices.data, 0x30 * (reloadedCapacityAndFlags & 0x3fffffff));
    }
    self->rotatedVertices.data = 0;
    self->rotatedVertices.capacityAndFlags = 0x80000000;
    *(char**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
