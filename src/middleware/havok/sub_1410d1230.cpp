// name: hkbBehaviorGraphInternalStateInfo::~hkbBehaviorGraphInternalStateInfo_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbBehaviorGraphInternalStateInfo::~hkbBehaviorGraphInternalStateInfo; releases its counted members and sets the vtable back)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkbBehaviorGraphInternalStateInfo.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410d1230_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d1230_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char bufFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d1230_DAT_1420bce08) == 0x28, "Struct_1410d1230_DAT_1420bce08 layout");
}
struct RefObj;
extern "C" void* DAT_1420bce08;
extern "C" char DAT_141820b98[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void** sub_1410d1230(hkbBehaviorGraphInternalStateInfo* self) {
    int capacityAndFlags = self->activeVariableIds.capacityAndFlags;
    self->activeVariableIds.size = 0;
    if (capacityAndFlags >= 0)
        (*(void (**)(void*, void*, unsigned int))((Struct_1410d1230_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, self->activeVariableIds.data, 2u * ((unsigned int)capacityAndFlags & 0x3fffffffu));
    self->activeVariableIds.data = 0;
    self->activeVariableIds.capacityAndFlags = 0x80000000;
    int reloadedCapacityAndFlags = self->activeEventIds.capacityAndFlags;
    self->activeEventIds.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        (*(void (**)(void*, void*, unsigned int))((Struct_1410d1230_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, self->activeEventIds.data, 2u * ((unsigned int)reloadedCapacityAndFlags & 0x3fffffffu));
    self->activeEventIds.data = 0;
    self->activeEventIds.capacityAndFlags = 0x80000000;
    void** data = (void**)self->auxiliaryNodeInfo.data;
    int lastIndex = self->auxiliaryNodeInfo.size - 1;
    for (__int64 i = lastIndex; i >= 0; data[i--] = 0) {
        void* nodeInfo = data[i];
        if (nodeInfo)
            hkReferencedObject_RemoveReference((RefObj*)nodeInfo);
    }
    int storageFlags = self->auxiliaryNodeInfo.capacityAndFlags;
    self->auxiliaryNodeInfo.size = 0;
    if (storageFlags >= 0)
        (*(void (**)(void*, void*, unsigned int))((Struct_1410d1230_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
            &hkContainerHeapAllocator_s_alloc, self->auxiliaryNodeInfo.data, 8 * storageFlags);
    self->auxiliaryNodeInfo.data = 0;
    self->auxiliaryNodeInfo.capacityAndFlags = 0x80000000;
    hkbBehaviorGraphInternalState* internalState = self->internalState;
    if (internalState)
        hkReferencedObject_RemoveReference((RefObj*)internalState);
    self->internalState = 0;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
