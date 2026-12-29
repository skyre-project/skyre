// name: hkpSerializedAgentNnEntry::~hkpSerializedAgentNnEntry  // src: LE_MAP (??1hkpSerializedAgentNnEntry@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpSerializedAgentNnEntry)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkpSerializedAgentNnEntry dtor body: vptr fixups, releases, array frees via allocator vslot 4.
#include "types/hkpSerializedAgentNnEntry.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkpSerializedTrack1nInfo_dtor(void* self);  // 140ba6760
extern "C" char DAT_1419fa800[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140ba68b0(hkpSerializedAgentNnEntry* self) {
    *(void**)self = hkpSerializedAgentNnEntry_vftable;
    hkpEntity* bodyA = self->bodyA;
    if (bodyA)
        hkReferencedObject_RemoveReference((RefObj*)bodyA);
    hkpEntity* bodyB = self->bodyB;
    if (bodyB)
        hkReferencedObject_RemoveReference((RefObj*)bodyB);
    hkpSerializedTrack1nInfo_dtor(&self->trackInfo);
    int capacityAndFlags = self->cpIdMgr.capacityAndFlags;
    self->cpIdMgr.size = 0;
    if (capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->cpIdMgr.data, (unsigned)capacityAndFlags & 0x3FFFFFFFu);
    self->cpIdMgr.data = 0;
    self->cpIdMgr.capacityAndFlags = 0x80000000u;
    int reloadedCapacityAndFlags = self->contactPoints.capacityAndFlags;
    self->contactPoints.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->contactPoints.data, (unsigned)(reloadedCapacityAndFlags & 0x3FFFFFFF) << 5);
    self->contactPoints.data = 0;
    self->contactPoints.capacityAndFlags = 0x80000000u;
    int storageFlags = self->propertiesStream.capacityAndFlags;
    self->propertiesStream.size = 0;
    if (storageFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->propertiesStream.data, (unsigned)storageFlags & 0x3FFFFFFFu);
    self->propertiesStream.data = 0;
    self->propertiesStream.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
