// name: hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::hasKey  // src: HAVOK_SDK (between matched neighbours of the same object 0.938, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared hkBool hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hasKey(unsigned long)const)
// sub_140ab5ad0: calls sub_140ab5750(a1,a3), feeds result to sub_140ab5ce0(a1,a2,result), returns a2.
extern "C" unsigned long long hkCachedHashMap_findKey_b5750(char** t, const char* key);  // 140ab5750
extern "C" char* hkCachedHashMap_isValid(char* a, char* b, char* c);  // 140ab5ce0

extern "C" char* sub_140ab5ad0(char** self, char* outFlag /* src: GUESS (medium) */, const char* key /* src: GUESS (medium) */) {
    unsigned long long v5 = hkCachedHashMap_findKey_b5750(self, key);
    hkCachedHashMap_isValid((char*)self, outFlag, (char*)v5);
    return outFlag;
}
