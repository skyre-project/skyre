// name: hkbSymbolIdMap_CreateFromIds  // src: GUESS (confidence: medium) (makes an id map on the thread's heap that gives each new key the next number)
// Makes the map between the places of the names in the list and the numbers that the linker has for them. A name the linker does
// not know yet gets the next number.
#include <string.h>
#include "havok_map.h"
#include "types/hkbSymbolIdMap.h"
#include "types/hkbSymbolLinker.h"

extern "C" int hkCachedHashMap_getWithDefault(const void* map, const char* key, long long valueIfMissing);  // 140ab5ab0
extern "C" void hkCachedHashMap_insert_b5b10(void* map, const char* key, long long value);  // 140ab5b10
extern "C" void hkStringPtr_ctor_a76c0(clib::hkStringPtr* self);  // 140aa76c0
extern "C" void hkStringPtr_set(clib::hkStringPtr* self, const char* text, int length, int unused);  // 140aa7990
extern "C" char vtbl_1419e56d8[];  // hkbSymbolIdMap

static __forceinline int AddName(hkbSymbolLinker* linker, const char* name) {
    constexpr long long kOwned = 1;  // a flag in the lowest bit of the address
    clib::hkArrayOf<clib::hkStringPtr>& names = linker->idToNameMap;
    const int id = names.size;
    havok::ReserveOneMore<sizeof(clib::hkStringPtr)>(names);
    clib::hkStringPtr* place = &names.items[names.size];
    if (place) hkStringPtr_ctor_a76c0(place);
    clib::hkStringPtr* added = &names.items[names.size++];
    hkStringPtr_set(added, name, -1, 0);
    hkCachedHashMap_insert_b5b10(&linker->nameToIdMap, (const char*)((long long)names.items[id]._data & ~kOwned), id);
    return id;
}

extern "C" hkbSymbolIdMap* sub_140c00e90(hkbSymbolLinker* linker, const char** names, int numNames) {
    hkbSymbolIdMap* map = (hkbSymbolIdMap*)havok::ThreadRouter()->heap->blockAlloc(sizeof(hkbSymbolIdMap));
    memset((char*)map + 8, 0, sizeof(hkbSymbolIdMap) - 8);
    havok::SetVtbl(map, vtbl_1419e56d8);
    *(unsigned int*)&map->memSizeAndFlags = 0x1FFFF;  // size not known, one reference
    map->internalToExternalMap.data = nullptr;
    map->internalToExternalMap.size = 0;
    map->internalToExternalMap.capacityAndFlags = havok::kArrayDontFree;
    map->externalToInternalMap.elem = nullptr;
    map->externalToInternalMap.numElems = 0;
    map->externalToInternalMap.hashMod = -1;

    clib::hkArrayOf<clib::hkStringPtr>& known = linker->idToNameMap;
    const int needed = known.size + numNames;
    const int capacity = known.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < needed)
        hkArrayUtil_reserve(havok::ContainerHeap(), &known, needed < capacity * 2 ? capacity * 2 : needed, sizeof(clib::hkStringPtr));

    for (int i = 0; i < numNames; ++i) {
        int id = hkCachedHashMap_getWithDefault(&linker->nameToIdMap, names[i], -1);
        if (id == -1)
            id = AddName(linker, names[i]);
        havok::PushBack(map->internalToExternalMap, id);
        hkMapBase_insert_a6a60(&map->externalToInternalMap, havok::ContainerHeap(), id + 1, i);
    }
    return map;
}
