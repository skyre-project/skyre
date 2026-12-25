// name: hkbVariableValueSet::addObject  // src: HAVOK_SDK (declared in hkbVariableValueSet.h; adds a counted object to the variant array and its index to the word array)
// sub_140adc0c0 -- append `obj` to a pair of parallel arrays: the int index array (+0x10, count +0x18,
// cap +0x1c) gets the current object count, and the pointer array (+0x30, count +0x38, cap +0x3c) gets
// a new ref to obj. Grows either array on demand (sub_140aa3780). Returns the old index count.
#include "types/hkbVariableValueSet.h"
#include "global_names.h"  // global names
extern "C" void hkReferencedObject_AddReference(void* o);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(void* o);  // 140aa2770
extern "C" void hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" unsigned int sub_140adc0c0(hkbVariableValueSet* self, long long obj) {
    unsigned int idx = self->wordVariableValues.size;
    int cnt2 = self->variantVariableValues.size;
    if (idx == ((unsigned int)self->wordVariableValues.capacityAndFlags & 0x3fffffff)) hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &self->wordVariableValues, 4);
    ((int*)self->wordVariableValues.data)[(long long)self->wordVariableValues.size] = cnt2;
    self->wordVariableValues.size = self->wordVariableValues.size + 1;
    if (obj != 0) hkReferencedObject_AddReference((void*)obj);
    if ((unsigned int)self->variantVariableValues.size == ((unsigned int)self->variantVariableValues.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &self->variantVariableValues, 8);
    long long* slot = &((long long*)self->variantVariableValues.data)[(long long)self->variantVariableValues.size];
    if (slot != 0) {
        if (obj != 0) hkReferencedObject_AddReference((void*)obj);
        *slot = obj;
    }
    self->variantVariableValues.size = self->variantVariableValues.size + 1;
    if (obj != 0) hkReferencedObject_RemoveReference((void*)obj);
    return idx;
}
