// havok_string_map.h -- Havok's map from strings (hkStringMap) and the walk over it.
// Names src: HAVOK_SDK (hkCachedHashMap) and GUESS (confidence: high) for the rest (what the code does)
#pragma once

extern "C" void* hkCachedHashMap_getIterator_b59a0(const void* map);  // 140ab59a0: getIterator
extern "C" void* hkCachedHashMap_hkStringMapOperations_getNext(const void* map, void* iterator);  // 140ab59e0: getNext
extern "C" const char* hkCachedHashMap_getKey(const void* map, void* iterator);  // 140ab59d0: getKey
extern "C" unsigned long long hkCachedHashMap_getValue(const void* map, void* iterator);  // 140ab5aa0: getValue
extern "C" bool* hkCachedHashMap_isValid(const void* map, bool* valid, void* iterator);  // 140ab5ce0: isValid
extern "C" unsigned long long hkCachedHashMap_getWithDefault(const void* map, const char* key, unsigned long long defaultValue);  // 140ab5ab0
extern "C" void hkCachedHashMap_insert_b5b10(void* map, const char* key, unsigned long long value);  // 140ab5b10: insert
extern "C" int hkCachedHashMap_get_b5920(const void* map, const char* key, void* value);  // 140ab5920: get: 0 if the key is there
extern "C" void hkCachedHashMap_clear(void* map);  // 140ab5710: clear

namespace havok {

// for (StringMapIterator it(map); it.IsValid(); it.Next()) ...
struct StringMapIterator {
    const void* map;
    void* position;

    __forceinline explicit StringMapIterator(const void* map) : map(map), position(hkCachedHashMap_getIterator_b59a0(map)) {}
    __forceinline bool IsValid() const {
        bool valid;
        hkCachedHashMap_isValid(map, &valid, position);
        return valid;
    }
    __forceinline void Next() { position = hkCachedHashMap_hkStringMapOperations_getNext(map, position); }
    __forceinline const char* Key() const { return hkCachedHashMap_getKey(map, position); }
    __forceinline unsigned long long Value() const { return hkCachedHashMap_getValue(map, position); }
};

}  // namespace havok
