// name: hkbFootIkModifier::~hkbFootIkModifier  // src: LE_MAP (??1hkbFootIkModifier@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkbFootIkModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkbFootIkModifier dtor body: release entry objects and arrays, reset vtable to hkBaseObject
#include "types/hkbFootIkModifier.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b0ad40_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b0ad40_data {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
}

namespace {
// Struct_hkbFootIkModifier_legs_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbFootIkModifier_legs_data_el {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x38];  // 68
};
}

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* self, __int64 a2, __int64 a3, __int64 a4);  // 140aa77d0
extern "C" char DAT_1419e0558[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140b0ad40(hkbFootIkModifier* self, __int64 flags, __int64 unusedArg /* src: GUESS (low) */, __int64 a4) {
    *(void**)self = hkbFootIkModifier_vftable;
    int index = 0;
    if (self->internalLegData.size > 0) {
        __int64 offset = 0;
        do {
            RefObj* refObj = *(RefObj**)&((Struct_140b0ad40_data*)((char*)self->internalLegData.data + offset))->unk10;
            if (refObj)
                (*(void (**)(RefObj*, int))(*(char**)refObj))(refObj, 1);
            ++index;
            offset += 0x20;
        } while (index < self->internalLegData.size);
    }
    unsigned int capacityAndFlags = self->internalLegData.capacityAndFlags;
    self->internalLegData.size = 0;
    if ((int)capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->internalLegData.data, (capacityAndFlags & 0x3FFFFFFFu) << 5);
    self->internalLegData.data = 0;
    self->internalLegData.capacityAndFlags = 0x80000000u;
    int lastIndex = self->legs.size - 1;
    __int64 remaining = lastIndex;
    if (lastIndex >= 0) {
        long long* legObject = (long long*)&((Struct_hkbFootIkModifier_legs_data_el*)self->legs.data)[lastIndex].unk68[0];
        do {
            if (*legObject)
                hkReferencedObject_RemoveReference((RefObj*)*legObject);
            *legObject = 0;
            legObject = (long long*)((char*)legObject - 0xA0);
            --remaining;
        } while (remaining >= 0);
    }
    unsigned int reloadedCapacityAndFlags = self->legs.capacityAndFlags;
    self->legs.size = 0;
    if ((int)reloadedCapacityAndFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->legs.data, 0xA0u * (reloadedCapacityAndFlags & 0x3FFFFFFFu));
    self->legs.data = 0;
    self->legs.capacityAndFlags = 0x80000000u;
    hkStringPtr_dtor(&self->name, flags, capacityAndFlags, a4);
    unsigned int storageFlags = self->cachedBindables.capacityAndFlags;
    self->cachedBindables.size = 0;
    if ((int)storageFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->cachedBindables.data, (storageFlags & 0x3FFFFFFFu) << 4);
    self->cachedBindables.data = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    RefObj* variableBindingSet = (RefObj*)self->variableBindingSet;
    if (variableBindingSet)
        hkReferencedObject_RemoveReference(variableBindingSet);
    self->variableBindingSet = 0;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
