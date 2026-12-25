// name: hkbCharacterData::~hkbCharacterData_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbCharacterData::~hkbCharacterData; releases its counted members, frees its arrays and sets the vtable back)
#include "types/hkbCharacterData.h"
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1420bce08[];
extern "C" char vtbl_141820b98[];

extern "C" void** sub_140b00d40(hkbCharacterData* self) {
    void* p;
    p = self->mirroredSkeletonInfo;
    if (p) hkReferencedObject_RemoveReference((RefObj*)p);
    self->mirroredSkeletonInfo = 0;
    p = self->stringData;
    if (p) hkReferencedObject_RemoveReference((RefObj*)p);
    self->stringData = 0;
    p = self->handIkDriverInfo;
    if (p) hkReferencedObject_RemoveReference((RefObj*)p);
    self->handIkDriverInfo = 0;
    p = self->footIkDriverInfo;
    if (p) hkReferencedObject_RemoveReference((RefObj*)p);
    self->footIkDriverInfo = 0;
    p = self->characterPropertyValues;
    if (p) hkReferencedObject_RemoveReference((RefObj*)p);
    self->characterPropertyValues = 0;
    int v7 = self->numBonesPerLod.capacityAndFlags;
    self->numBonesPerLod.size = 0;
    if (v7 >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->numBonesPerLod.data, (v7 & 0x3fffffff) * 4);
    self->numBonesPerLod.data = 0;
    self->numBonesPerLod.capacityAndFlags = 0x80000000u;
    int v8 = self->characterPropertyInfos.capacityAndFlags;
    self->characterPropertyInfos.size = 0;
    if (v8 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->characterPropertyInfos.data, (v8 & 0x3fffffff) * 6);
    self->characterPropertyInfos.data = 0;
    self->characterPropertyInfos.capacityAndFlags = 0x80000000u;
    p = self->characterControllerInfo.characterControllerCinfo;
    if (p) hkReferencedObject_RemoveReference((RefObj*)p);
    self->characterControllerInfo.characterControllerCinfo = 0;
    *(void**)self = vtbl_141820b98;
    return (void**)vtbl_141820b98;
}
