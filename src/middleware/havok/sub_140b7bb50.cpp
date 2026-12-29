// name: hkpSimulationIsland::~hkpSimulationIsland  // src: HAVOK_SDK (between matched neighbours of the same object 0.910; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpSimulationIsland::~hkpSimulationIsland(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b7bb50: hkpSimulationIsland cleanup; frees four arrays via allocator vtbl+0x20, returns hkBaseObject vtable.
#include "types/hkMemoryAllocator.h"
#include "types/hkpSimulationIsland.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419f5e38[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140b7bb50(hkpSimulationIsland* self) {
    *(void**)self = hkpSimulationIsland_vftable;
    int unk14 = self->narrowphaseAgentTrack.unk14;
    self->narrowphaseAgentTrack.unk10 = 0;
    if (unk14 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->narrowphaseAgentTrack.unk08, 8 * unk14);
    self->narrowphaseAgentTrack.unk08 = 0;
    self->narrowphaseAgentTrack.unk14 = 0x80000000u;
    int storageFlags = self->midphaseAgentTrack.unk14;
    self->midphaseAgentTrack.unk10 = 0;
    if (storageFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->midphaseAgentTrack.unk08, 8 * storageFlags);
    self->midphaseAgentTrack.unk08 = 0;
    self->midphaseAgentTrack.unk14 = 0x80000000u;
    int unk0C = self->entities.unk0C;
    self->entities.unk08 = 0;
    if (unk0C >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->entities.unk00, 8 * unk0C);
    self->entities.unk00 = 0;
    self->entities.unk0C = 0x80000000u;
    int capacityAndFlags = self->actions.capacityAndFlags;
    self->actions.size = 0;
    if (capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->actions.data, 8 * capacityAndFlags);
    self->actions.data = 0;
    self->actions.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
