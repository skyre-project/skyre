// name: hkbManualSelectorGenerator::~hkbManualSelectorGenerator  // src: EXE (RTTI hkbManualSelectorGenerator; destructor stores vtbl_1419de528)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkbManualSelectorGenerator::~hkbManualSelectorGenerator body (sub_140b033d0)
#include "types/hkbManualSelectorGenerator.h"
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419de528[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* obj);  // 140aa77d0

extern "C" void** sub_140b033d0(hkbManualSelectorGenerator* self) {
    int index = 0;
    *(void**)self = hkbManualSelectorGenerator_vftable;
    if (self->generators.size > 0) {
        unsigned long long off = 0;
        do {
            void* generator = *(void**)((char*)self->generators.data + off);
            if (generator)
                hkReferencedObject_RemoveReference(generator);
            ++index;
            off += 8;
        } while (index < self->generators.size);
    }
    unsigned int capacityAndFlags = self->generators.capacityAndFlags;
    self->generators.size = 0;
    if ((int)capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->generators.data, 8 * capacityAndFlags);
    }
    self->generators.data = 0;
    self->generators.capacityAndFlags = 0x80000000u;
    hkStringPtr_dtor(&self->name);
    unsigned int reloadedCapacityAndFlags = self->cachedBindables.capacityAndFlags;
    self->cachedBindables.size = 0;
    if ((int)reloadedCapacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->cachedBindables.data, 0x10 * reloadedCapacityAndFlags);
    }
    self->cachedBindables.data = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    hkbVariableBindingSet* variableBindingSet = self->variableBindingSet;
    if (variableBindingSet)
        hkReferencedObject_RemoveReference(variableBindingSet);
    self->variableBindingSet = 0;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
