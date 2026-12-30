// name: hkpExtendedMeshShape::~hkpExtendedMeshShape  // src: HAVOK_SDK (between matched neighbours of the same object 0.678; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpExtendedMeshShape::~hkpExtendedMeshShape(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c57280: hkpExtendedMeshShape dtor body (vtable reset, 3 array frees, return hkBaseObject vtable)
#include "types/hkpExtendedMeshShape.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c57280_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c57280_data_el {
    unsigned char subpart[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x58];
};
static_assert(sizeof(Struct_140c57280_data_el) == 0x60, "Struct_140c57280_data_el layout");
}

namespace {
// Struct_140c57280_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c57280_a1 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140c57280_a1) == 0x28, "Struct_140c57280_a1 layout");
}
extern "C" void hkpExtendedMeshShape_ShapesSubpart_dtor(char* p);  // 140c56d20
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141a16e90[];
extern "C" char DAT_141a16f10[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140c57280(hkpExtendedMeshShape* self) {
    *(void**)self = hkpExtendedMeshShape_vftable;
    ((Struct_140c57280_a1*)self)->unk20 = hkpExtendedMeshShape_vftable_20;
    int capacityAndFlags = self->weldingInfo.capacityAndFlags;
    self->weldingInfo.size = 0;
    if (capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->weldingInfo.data, 2u * ((unsigned)capacityAndFlags & 0x3FFFFFFFu));
    self->weldingInfo.data = 0;
    self->weldingInfo.capacityAndFlags = 0x80000000;

    int remaining = self->shapesSubparts.size - 1;
    if (remaining >= 0) {
        char* unk00 = (char*)((Struct_140c57280_data_el*)self->shapesSubparts.data)[remaining].subpart;
        do {
            hkpExtendedMeshShape_ShapesSubpart_dtor(unk00);
            unk00 -= 0x60;
            --remaining;
        } while (remaining >= 0);
    }

    int reloadedCapacityAndFlags = self->shapesSubparts.capacityAndFlags;
    self->shapesSubparts.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->shapesSubparts.data, 0x60u * ((unsigned)reloadedCapacityAndFlags & 0x3FFFFFFFu));
    self->shapesSubparts.data = 0;
    self->shapesSubparts.capacityAndFlags = 0x80000000;

    int storageFlags = self->trianglesSubparts.capacityAndFlags;
    self->trianglesSubparts.size = 0;
    if (storageFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->trianglesSubparts.data, 0xA0u * ((unsigned)storageFlags & 0x3FFFFFFFu));
    self->trianglesSubparts.data = 0;
    self->trianglesSubparts.capacityAndFlags = 0x80000000;

    ((Struct_140c57280_a1*)self)->unk20 = hkpShapeContainer_vftable;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
