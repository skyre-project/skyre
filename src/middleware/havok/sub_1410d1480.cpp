// name: hkbCharacterSkinInfo::~hkbCharacterSkinInfo_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbCharacterSkinInfo::~hkbCharacterSkinInfo; frees its arrays and sets the vtable back)
#include "types/hkbCharacterSkinInfo.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_1410d1480(hkbCharacterSkinInfo* self) {
    int capacityAndFlags = self->rigidSkins.capacityAndFlags;
    self->rigidSkins.size = 0;
    if (capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->rigidSkins.data, ((unsigned)capacityAndFlags & 0x3fffffffu) << 3);
    self->rigidSkins.data = 0;
    self->rigidSkins.capacityAndFlags = 0x80000000u;
    int reloadedCapacityAndFlags = self->deformableSkins.capacityAndFlags;
    self->deformableSkins.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->deformableSkins.data, ((unsigned)reloadedCapacityAndFlags & 0x3fffffffu) << 3);
    self->deformableSkins.data = 0;
    self->deformableSkins.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
