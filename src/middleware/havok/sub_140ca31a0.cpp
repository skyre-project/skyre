// name: hkxMaterial::addProperty  // src: GUESS (confidence: high) (the library declares it; adds a key and a value if the key is new)
// Adds a property, unless there is one with this key.
#include "havok_object.h"
#include "types/hkxMaterial.h"
#include "types/hkxMaterial__Property.h"

extern "C" const bool* hkxMaterial_hasProperty(const hkxMaterial* self, bool* result, unsigned int key);  // 140ca3270: hasProperty

extern "C" void sub_140ca31a0(hkxMaterial* self, unsigned int key, unsigned int value) {
    bool isKnown;
    if (*hkxMaterial_hasProperty(self, &isKnown, key)) return;

    clib::hkArrayOf<hkxMaterial__Property>& properties = self->properties;
    const int index = properties.size;
    const int capacity = properties.capacityAndFlags & havok::kArrayCapacityMask;
    const int newSize = index + 1;
    if (capacity < newSize)
        hkArrayUtil_reserve(havok::ContainerHeap(), &properties, newSize < 2 * capacity ? 2 * capacity : newSize, (int)sizeof(hkxMaterial__Property));
    properties.items[index].key = key;
    properties.items[index].value = value;
    ++properties.size;
}
