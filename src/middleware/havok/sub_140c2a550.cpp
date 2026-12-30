// name: hkpStorageExtendedMeshShape::MeshSubpartStorage::~MeshSubpartStorage  // src: HAVOK_SDK (between matched neighbours of the same object 0.835; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpStorageExtendedMeshShape::MeshSubpartStorage::~MeshSubpartStorage(void))
#include "types/hkpStorageExtendedMeshShape__MeshSubpartStorage.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_hkpStorageExtendedMeshShape__MeshSubpartStorage_namedMaterials_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkpStorageExtendedMeshShape__MeshSubpartStorage_namedMaterials_data_el {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140c2a550_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2a550_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char bufFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2a550_DAT_1420bce08) == 0x28, "Struct_140c2a550_DAT_1420bce08 layout");
}

extern "C" char vtbl_141a10438[];
extern "C" char vtbl_141820b98[];
extern "C" void* DAT_1420bce08;

extern "C" void hkStringPtr_dtor(void* rcx, void* rdx, unsigned int r8);  // 140aa77d0

extern "C" void sub_140c2a550(hkpStorageExtendedMeshShape__MeshSubpartStorage* self) {
    *(void**)self = vtbl_141a10438;

    int cap80 = self->materialIndices16.capacityAndFlags;
    self->materialIndices16.size = 0;
    if (cap80 >= 0) {
        (*(void (**)(void*, void*, unsigned int))((Struct_140c2a550_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, self->materialIndices16.data, 2 * (cap80 & 0x3FFFFFFF));
    }
    self->materialIndices16.data = 0;
    self->materialIndices16.capacityAndFlags = 0x80000000;

    int i = self->namedMaterials.size - 1;
    char* data70 = (char*)self->namedMaterials.data;
    if (i >= 0) {
        char* p = (char*)&((Struct_hkpStorageExtendedMeshShape__MeshSubpartStorage_namedMaterials_data_el*)data70)[(int64_t)i].unk08[0];
        do {
            hkStringPtr_dtor(p, 0, 0);
            p -= 0x10;
            --i;
        } while (i >= 0);
    }

    int cap70 = self->namedMaterials.capacityAndFlags;
    self->namedMaterials.size = 0;
    if (cap70 >= 0) {
        (*(void (**)(void*, void*, unsigned int))((Struct_140c2a550_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, self->namedMaterials.data, (cap70 & 0x3FFFFFFF) << 4);
    }
    self->namedMaterials.data = 0;
    self->namedMaterials.capacityAndFlags = 0x80000000;

    int cap60 = self->materials.capacityAndFlags;
    self->materials.size = 0;
    if (cap60 >= 0) {
        (*(void (**)(void*, void*, unsigned int))((Struct_140c2a550_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, self->materials.data, (cap60 & 0x3FFFFFFF) << 4);
    }
    self->materials.data = 0;
    self->materials.capacityAndFlags = 0x80000000;

    int cap50 = self->materialIndices.capacityAndFlags;
    self->materialIndices.size = 0;
    if (cap50 >= 0) {
        (*(void (**)(void*, void*, unsigned int))((Struct_140c2a550_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, self->materialIndices.data, cap50 & 0x3FFFFFFF);
    }
    self->materialIndices.data = 0;
    self->materialIndices.capacityAndFlags = 0x80000000;

    int cap40 = self->indices32.capacityAndFlags;
    self->indices32.size = 0;
    if (cap40 >= 0) {
        (*(void (**)(void*, void*, unsigned int))((Struct_140c2a550_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, self->indices32.data, (cap40 & 0x3FFFFFFF) << 2);
    }
    self->indices32.data = 0;
    self->indices32.capacityAndFlags = 0x80000000;

    int cap30 = self->indices16.capacityAndFlags;
    self->indices16.size = 0;
    if (cap30 >= 0) {
        (*(void (**)(void*, void*, unsigned int))((Struct_140c2a550_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, self->indices16.data, 2 * (cap30 & 0x3FFFFFFF));
    }
    self->indices16.data = 0;
    self->indices16.capacityAndFlags = 0x80000000;

    int cap20 = self->indices8.capacityAndFlags;
    self->indices8.size = 0;
    if (cap20 >= 0) {
        (*(void (**)(void*, void*, unsigned int))((Struct_140c2a550_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, self->indices8.data, cap20 & 0x3FFFFFFF);
    }
    self->indices8.data = 0;
    self->indices8.capacityAndFlags = 0x80000000;

    int cap10 = self->vertices.capacityAndFlags;
    self->vertices.size = 0;
    if (cap10 >= 0) {
        (*(void (**)(void*, void*, unsigned int))((Struct_140c2a550_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, self->vertices.data, (cap10 & 0x3FFFFFFF) << 4);
    }
    self->vertices.data = 0;
    self->vertices.capacityAndFlags = 0x80000000;

    *(void**)self = vtbl_141820b98;
}
