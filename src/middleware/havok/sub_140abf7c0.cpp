// name: hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator>::remove  // src: HAVOK_SDK (between matched neighbours of the same object 0.614, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries (overloads); declared (2010.2 overloads: not resolved))
// sub_140abf7c0: resolve pointer via 190/740; if flag set, call 820 and return 0, else return 1
extern "C" char* hkCachedHashMap_findKey_bf190(void* a, char* b);  // 140abf190
extern "C" char* sub_140abf740(void* a, char* b, char* c);
extern "C" void hkMapBase_unsigned_long_long_remove_Slot(void* a, char* b);  // 140abf820

struct Opaque_140abf7c0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140abf7c0(Opaque_140abf7c0_a1* self, unsigned char* key /* src: GUESS (medium) */) {
    char* index = hkCachedHashMap_findKey_bf190(self, (char*)key);
    bool validFlag;
    if (!*sub_140abf740(self, (char*)&validFlag, index))
        return 1;
    hkMapBase_unsigned_long_long_remove_Slot(self, index);
    return 0;
}
