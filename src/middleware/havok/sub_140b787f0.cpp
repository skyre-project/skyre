// name: hkpGenericConstraintData::~hkpGenericConstraintData  // src: HAVOK_SDK (between matched neighbours of the same object 0.766, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpGenericConstraintData::~hkpGenericConstraintData(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpGenericConstraintData.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char vtbl_1419f5cb8[];
extern "C" char vtbl_141820b98[];
extern "C" char DAT_1420bce08[];
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140b787f0(hkpGenericConstraintData* self) {
    int index = 0;
    *(void**)self = vtbl_1419f5cb8;
    if (self->scheme.motors.size > 0) {
        long long offset = 0;
        do {
            hkReferencedObject_RemoveReference(*(RefObj**)((char*)self->scheme.motors.data + offset));
            ++index;
            offset += 8;
        } while (index < self->scheme.motors.size);
    }
    int capacityAndFlags = self->scheme.motors.capacityAndFlags;
    self->scheme.motors.size = 0;
    if (capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->scheme.motors.data, (unsigned int)((capacityAndFlags & 0x3fffffff) << 3));
    self->scheme.motors.data = 0;
    self->scheme.motors.capacityAndFlags = 0x80000000u;
    int storageFlags = self->scheme.modifiers.capacityAndFlags;
    self->scheme.modifiers.size = 0;
    if (storageFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->scheme.modifiers.data, (unsigned int)((storageFlags & 0x3fffffff) << 3));
    self->scheme.modifiers.data = 0;
    self->scheme.modifiers.capacityAndFlags = 0x80000000u;
    int reloadedCapacityAndFlags = self->scheme.commands.capacityAndFlags;
    self->scheme.commands.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->scheme.commands.data, (unsigned int)((reloadedCapacityAndFlags & 0x3fffffff) << 2));
    self->scheme.commands.data = 0;
    self->scheme.commands.capacityAndFlags = 0x80000000u;
    int dataFlags = self->scheme.data.capacityAndFlags;
    self->scheme.data.size = 0;
    if (dataFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->scheme.data.data, (unsigned int)((dataFlags & 0x3fffffff) << 4));
    self->scheme.data.data = 0;
    self->scheme.data.capacityAndFlags = 0x80000000u;
    *(void**)self = vtbl_141820b98;
    return (void**)vtbl_141820b98;
}
