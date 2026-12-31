// name: hkbSymbolLinker::addNames  // src: GUESS (confidence: medium) (copies each name into idToNameMap and enters it with its index in nameToIdMap; a constructor of the class calls it)
#include "havok_object.h"
#include "types/hkbSymbolLinker.h"

extern "C" void hkStringPtr_ctor_a76e0(clib::hkStringPtr* self, const char* text);  // 140aa76e0
extern "C" void hkStringPtr_ctor_a7740(clib::hkStringPtr* self, const clib::hkStringPtr* other);  // 140aa7740
extern "C" void hkStringPtr_dtor(clib::hkStringPtr* self);  // 140aa77d0
extern "C" void hkCachedHashMap_insert_b5b10(clib::hkMapOf* map, const char* key, long long value);  // 140ab5b10

static __forceinline const char* Text(const clib::hkStringPtr& string) {
    constexpr long long kOwned = 1;  // a flag in the lowest bit of the address
    return (const char*)((long long)string._data & ~kOwned);
}

static __forceinline void AddCopy(clib::hkArrayOf<clib::hkStringPtr>& array, const clib::hkStringPtr& string) {
    if (array.size == (array.capacityAndFlags & havok::kArrayCapacityMask))
        hkArrayUtil_reserveMore(havok::ContainerHeap(), &array, sizeof(clib::hkStringPtr));
    clib::hkStringPtr* place = array.items + array.size;
    if (place)
        hkStringPtr_ctor_a7740(place, &string);
    ++array.size;
}

extern "C" void sub_140c01260(hkbSymbolLinker* self /* src: GUESS (high) */, const clib::hkStringPtr* names /* src: GUESS (medium) */, int numNames /* src: GUESS (medium) */) {
    for (int i = 0; i < numNames; ++i) {
        const int id = self->idToNameMap.size;
        clib::hkStringPtr name;
        hkStringPtr_ctor_a76e0(&name, Text(names[i]));
        AddCopy(self->idToNameMap, name);
        hkStringPtr_dtor(&name);
        hkCachedHashMap_insert_b5b10(&self->nameToIdMap, Text(self->idToNameMap.items[id]), id);
    }
}
