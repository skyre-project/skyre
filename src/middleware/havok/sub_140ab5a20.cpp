// name: hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::getOrInsert  // src: HAVOK_SDK (between matched neighbours of the same object 0.967, 2 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared unsigned long hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getOrInsert(unsigned long,unsigned long))
// sub_140ab5a20: lookup-or-insert dispatcher; returns the lookup result when the probe flag is set, else inserts and returns val.
struct Tab140ab5b10;
extern "C" unsigned long long hkCachedHashMap_findKey_b5750(char** t, const char* key);  // 140ab5750
extern "C" char* hkCachedHashMap_getValue(char* a, char* b);  // 140ab5aa0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" char* hkCachedHashMap_isValid(char* a, char* b, char* c);  // 140ab5ce0

struct Opaque_140ab5a20_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140ab5a20(char** self, const char* key /* src: GUESS (medium) */, Opaque_140ab5a20_a3* val /* src: GUESS (medium) */) {
    char* v6 = (char*)hkCachedHashMap_findKey_b5750(self, key);
    char validFlag;
    if (*hkCachedHashMap_isValid((char*)self, &validFlag, v6))
        return hkCachedHashMap_getValue((char*)self, v6);
    hkCachedHashMap_insert_b5b10((Tab140ab5b10*)self, key, val);
    return val;
}
