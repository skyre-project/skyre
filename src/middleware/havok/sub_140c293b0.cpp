// name: hkpStorageExtendedMeshShape::~hkpStorageExtendedMeshShape  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 2 matched callees agree; declared hkpStorageExtendedMeshShape::~hkpStorageExtendedMeshShape(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// hkpStorageExtendedMeshShape ctor/dtor-body: reset vtables, release arrays, tail-call base dtor.
#include "types/hkpStorageExtendedMeshShape.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c293b0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c293b0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x58];
};
static_assert(sizeof(Struct_140c293b0_data_el) == 0x60, "Struct_140c293b0_data_el layout");
}

namespace {
// Struct_140c293b0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c293b0_a1 {
    unsigned char _pad_0[0x20];
    void* hkpStorageExtendedMeshShapeVtbl;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c293b0_a1) == 0x28, "Struct_140c293b0_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkpExtendedMeshShape_ShapesSubpart_dtor(void* p);  // 140c56d20
extern "C" long long hkpExtendedMeshShape_dtor_57280(void* self);  // 140c57280
extern "C" char DAT_141a10478[];
extern "C" char DAT_141a104f8[];
extern "C" char DAT_143271810[];
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140c293b0(hkpStorageExtendedMeshShape* self) {
    hkpStorageExtendedMeshShape* storageExtendedMeshShape = self;
    *(void**)storageExtendedMeshShape = hkpStorageExtendedMeshShape_vftable;
    int index = 0;
    ((Struct_140c293b0_a1*)storageExtendedMeshShape)->hkpStorageExtendedMeshShapeVtbl = hkpStorageExtendedMeshShape_vftable_20;
    if (storageExtendedMeshShape->meshstorage.size > 0) {
        long long offset = 0;
        do {
            hkReferencedObject_RemoveReference(*(RefObj**)((char*)storageExtendedMeshShape->meshstorage.data + offset));
            ++index;
            offset += 8;
        } while (index < storageExtendedMeshShape->meshstorage.size);
    }
    int remaining = storageExtendedMeshShape->shapesSubparts.size - 1;
    if (remaining >= 0) {
        char* unk00 = (char*)((Struct_140c293b0_data_el*)storageExtendedMeshShape->shapesSubparts.data)[remaining].unk00;
        do {
            hkpExtendedMeshShape_ShapesSubpart_dtor(unk00);
            unk00 -= 0x60;
            --remaining;
        } while (remaining >= 0);
    }
    storageExtendedMeshShape->shapesSubparts.size = 0;
    int storageIndex = 0;
    if (storageExtendedMeshShape->shapestorage.size > 0) {
        long long shapeOffset = 0;
        do {
            hkReferencedObject_RemoveReference(*(RefObj**)((char*)storageExtendedMeshShape->shapestorage.data + shapeOffset));
            ++storageIndex;
            shapeOffset += 8;
        } while (storageIndex < storageExtendedMeshShape->shapestorage.size);
    }
    *(void**)&storageExtendedMeshShape->materialClass = hkpStorageExtendedMeshShapeMaterialClass;
    int capacityAndFlags = storageExtendedMeshShape->shapestorage.capacityAndFlags;
    storageExtendedMeshShape->shapestorage.size = 0;
    if (capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(storageExtendedMeshShape->shapestorage.data, ((unsigned)capacityAndFlags & 0x3fffffffu) << 3);
    storageExtendedMeshShape->shapestorage.data = 0;
    storageExtendedMeshShape->shapestorage.capacityAndFlags = 0x80000000u;
    int reloadedCapacityAndFlags = storageExtendedMeshShape->meshstorage.capacityAndFlags;
    storageExtendedMeshShape->meshstorage.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(storageExtendedMeshShape->meshstorage.data, ((unsigned)reloadedCapacityAndFlags & 0x3fffffffu) << 3);
    storageExtendedMeshShape->meshstorage.data = 0;
    storageExtendedMeshShape->meshstorage.capacityAndFlags = 0x80000000u;
    return hkpExtendedMeshShape_dtor_57280(self);
}
