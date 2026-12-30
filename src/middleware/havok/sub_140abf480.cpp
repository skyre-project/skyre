// name: hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator>::getOrInsert  // src: HAVOK_SDK (between matched neighbours of the same object 0.967, 2 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared unsigned long hkCachedHashMap<hkStringMapOperations,hkDefaultMemoryTrackerAllocator>::getOrInsert(unsigned long,unsigned long))
// sub_140abf480: dispatch on flag byte from sub_140abf740; else fill a3 via sub_140abf570 and return a3.
#include <windows.h>

extern "C" char* hkCachedHashMap_findKey_bf190(char* a, char* b);  // 140abf190
extern "C" char* sub_140abf500(char* a, char* b);
extern "C" void hkCachedHashMap_insert_bf570(char* a, char* b, char* c);  // 140abf570
extern "C" char* sub_140abf740(char* a, char* b, char* c);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140abf480(char* self, char* key /* src: GUESS (medium) */, char* payload /* src: GUESS (medium) */) {
    char validFlag;
    char* v6 = hkCachedHashMap_findKey_bf190(self, key);
    if (*sub_140abf740(self, &validFlag, v6))
        return sub_140abf500(self, v6);
    hkCachedHashMap_insert_bf570(self, key, payload);
    return payload;
}
