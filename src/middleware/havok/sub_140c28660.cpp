// name: hkpStorageMeshShape::~hkpStorageMeshShape  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 2 matched callees agree; declared hkpStorageMeshShape::~hkpStorageMeshShape(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// hkpStorageMeshShape dtor: clear vtables, release child refs and owned array, tail-call base dtor.
#include "types/hkpMeshShape.h"
#include "types/hkpStorageMeshShape.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c28660_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c28660_a1 {
    unsigned char _pad_0[0x20];
    char* hkpStorageMeshShapeVtbl;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c28660_a1) == 0x28, "Struct_140c28660_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" long long hkpMeshShape_dtor_28fa0(hkpMeshShape* self);  // 140c28fa0
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141a10378[];
extern "C" char DAT_141a103f0[];

extern "C" long long sub_140c28660(hkpStorageMeshShape* self) {
    *(char**)self = hkpStorageMeshShape_vftable;
    int index = 0;
    ((Struct_140c28660_a1*)self)->hkpStorageMeshShapeVtbl = hkpStorageMeshShape_vftable_20;
    if (self->storage.size > 0) {
        long long offset = 0;
        do {
            hkReferencedObject_RemoveReference(*(RefObj**)((char*)self->storage.data + offset));
            ++index;
            offset += 8;
        } while (index < self->storage.size);
    }
    int capacityAndFlags = self->storage.capacityAndFlags;
    self->storage.size = 0;
    if (capacityAndFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->storage.data, (capacityAndFlags & 0x3fffffff) * 8);
    self->storage.data = 0;
    self->storage.capacityAndFlags = 0x80000000u;
    return hkpMeshShape_dtor_28fa0(self);
}
