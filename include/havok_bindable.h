// havok_bindable.h -- copying the part of a behaviour node that binds members to variables (hkbBindable).
#pragma once
#include "havok_array_copy.h"
#include "types/hkbBindable.h"

extern "C" char DAT_1419c07d8[];  // the vtable of hkbBindable

namespace havok {

// hkbBindable::hkbBindable(const hkbBindable&)
__forceinline void CopyBindable(hkbBindable* self, const hkbBindable* source) {
    InitObject(self, DAT_1419c07d8);
    if (source->variableBindingSet) hkReferencedObject_AddReference(source->variableBindingSet);
    self->variableBindingSet = source->variableBindingSet;
    self->cachedBindables.data = nullptr;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = kArrayDontFree;
    self->areBindablesCached = false;
}

}  // namespace havok
