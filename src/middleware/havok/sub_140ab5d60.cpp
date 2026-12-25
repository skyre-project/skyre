// name: hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::remove  // src: HAVOK_SDK (between matched neighbours of the same object 0.614, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries (overloads); declared (2010.2 overloads: not resolved))
// Removes the entry of a key. Returns HK_SUCCESS (0), or HK_FAILURE (1) if there is none.
struct StringMap;
typedef unsigned long long Iterator;

struct hkBool {
    char value;
};

extern "C" Iterator hkCachedHashMap_findKey_b5750(StringMap* map, const char* key);  // 140ab5750: findKey
extern "C" hkBool* hkCachedHashMap_isValid(StringMap* map, hkBool* result, Iterator iterator);  // 140ab5ce0: isValid
extern "C" void hkCachedHashMap_hkStringMapOperations_remove_Slot(StringMap* map, Iterator iterator);  // 140ab5dc0: remove

extern "C" int sub_140ab5d60(StringMap* self, const char* key) {
    const Iterator entry = hkCachedHashMap_findKey_b5750(self, key);
    hkBool isValid;
    if (!hkCachedHashMap_isValid(self, &isValid, entry)->value)
        return 1;
    hkCachedHashMap_hkStringMapOperations_remove_Slot(self, entry);
    return 0;
}
