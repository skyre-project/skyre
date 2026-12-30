// name: hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator>::hasKey  // src: HAVOK_SDK (between matched neighbours of the same object 0.938, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared hkBool hkCachedHashMap<hkStringMapOperations,hkDefaultMemoryTrackerAllocator>::hasKey(unsigned long)const)
// sub_140abf530: forwards (a1, a3) through sub_140abf190, then calls sub_140abf740(a1, a2, result); returns a2
extern "C" char* hkCachedHashMap_findKey_bf190(char* a, char* b);  // 140abf190
extern "C" char* sub_140abf740(char* a, char* b, char* c);

extern "C" char* sub_140abf530(char* self, char* out /* src: GUESS (medium) */, char* key /* src: GUESS (medium) */) {
    char* v5 = hkCachedHashMap_findKey_bf190(self, key);
    sub_140abf740(self, out, v5);
    return out;
}
