// name: hkSerializeMultiMap<hkDataClassDict *, hkDataClassDict *, hkPointerMap<hkDataClassDict *, int, hkContainerHeapAllocator> >::removeByValue  // src: HAVOK_SDK (between matched neighbours of the same object 0.926; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkSerializeMultiMap<hkDataClassDict *,hkDataClassDict *,hkPointerMap<hkDataClassDict *,int,hkContainerHeapAllocator> >::removeByValue(hkDataClassDict *,hkDataClassDict * const &))
// sub_140c61ce0: chained hash-bucket lookup over 16-byte {key,next} entries; tail-calls 140c61a40 on hit.
#include "types/hkDataClassDict.h"

namespace {
// Struct_140c61ce0_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c61ce0_base_el {
    long long key;                    // 00  src: GUESS (medium)
    int next;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];          // 0C
};
}
extern "C" void hkSerializeMultiMap_getFirstIndex_60ad0(char* a, char* b, char* c);  // 140c60ad0
extern "C" int hkSerializeMultiMap_removeByIndex_61a40(char* a, long long b, int c);  // 140c61a40

extern "C" int sub_140c61ce0(char* self, hkDataClassDict* dataClassDict, long long* keyPtr /* src: GUESS (medium) */) {
    int r = ((int (*)(char*, char*, char*))hkSerializeMultiMap_getFirstIndex_60ad0)(self, (char*)dataClassDict, (char*)keyPtr);
    if (r == -1)
        return r;
    char* base = *(char**)self;
    while (((Struct_140c61ce0_base_el*)base)[(long long)r].key != *keyPtr) {
        r = ((Struct_140c61ce0_base_el*)base)[(long long)r].next;
        if (r == -1)
            return r;
    }
    return hkSerializeMultiMap_removeByIndex_61a40(self, (long long)dataClassDict, r);
}
