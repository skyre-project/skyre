// name: hkbVariableValueSet::copyFrom_140adc1a0  // src: GUESS (confidence: medium) (copies the words and the quads of another set)
// Takes over the variables of another set. Only the words and the quads are copied; of the objects, the number is taken, and new places
// are empty.
#include "havok_array_copy.h"
#include "types/hkbVariableValue.h"
#include "types/hkbVariableValueSet.h"

namespace {
struct Variant {  // hkVariant
    void* object;                       // 00
    const void* objectClass;            // 08
};
}  // namespace

extern "C" hkReferencedObject** hkRefVariant_ctor_faa40(hkReferencedObject** self, const Variant* variant);  // 140bfaa40: hkRefVariant's constructor

// hkArray::setSize with a value for the new elements.
static __forceinline void SetSize(clib::hkArrayOf<hkReferencedObject*>& array, int newSize, hkReferencedObject* const& newElement) {
    const int capacity = array.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < newSize)
        hkArrayUtil_reserve(havok::ContainerHeap(), &array, newSize < 2 * capacity ? 2 * capacity : newSize, sizeof(void*));
    for (int i = array.size - 1; i >= newSize; --i)
        havok::Release(array.items[i]);
    hkReferencedObject** added = array.items + array.size;
    for (int i = array.size; i < newSize; ++i, ++added) {
        if (!added)
            continue;
        if (newElement)
            newElement->AddReference();
        *added = newElement;
    }
    array.size = newSize;
}

extern "C" void sub_140adc1a0(hkbVariableValueSet* self, const hkbVariableValueSet* other) {
    havok::AssignArray(self->wordVariableValues, other->wordVariableValues);
    havok::AssignArray(self->quadVariableValues, other->quadVariableValues);

    const Variant none = {nullptr, nullptr};
    hkReferencedObject* noObject;
    hkRefVariant_ctor_faa40(&noObject, &none);
    SetSize(self->variantVariableValues, other->variantVariableValues.size, noObject);
    if (noObject)
        hkReferencedObject_RemoveReference(noObject);
}
