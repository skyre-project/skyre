// name: hkSerializeMultiMap<void const *, int, hkPointerMap<void const *, int, hkContainerHeapAllocator> >::insert  // src: HAVOK_SDK (similar code, object vote 0.867, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared int hkSerializeMultiMap<void const *,int,hkPointerMap<void const *,int,hkContainerHeapAllocator> >::insert(void const *,int const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c59ca0: map-insert wrapper (lookup, index alloc, store pair, tail-call insert)
#include "global_names.h"  // global names

namespace {
// Struct_140c59ca0_unk00_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c59ca0_unk00_el {
    int entryValue;                          // 00  src: GUESS (medium)
    int next;                          // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140c59ca0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c59ca0_a1 {
    char* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char indexMap[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c59ca0_a1) == 0x18, "Struct_140c59ca0_a1 layout");
}
extern "C" char DAT_1420bce08[];
struct Map;
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* m, unsigned long long key, unsigned long long k2);  // 140aa6960
extern "C" long long hkSerializeMultiMap_getFreeIndex_59c40(char* self);  // 140c59c40
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60

extern "C" int sub_140c59ca0(Struct_140c59ca0_a1* self, unsigned long long key /* src: GUESS (medium) */, int* keyVal /* src: GUESS (low) */) {
    int nextNode = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&self->indexMap, key, 0xFFFFFFFFFFFFFFFFULL);
    int freeIndex = hkSerializeMultiMap_getFreeIndex_59c40((char*)self);
    char* unk00 = self->entries;
    ((Struct_140c59ca0_unk00_el*)unk00)[(long long)freeIndex].entryValue = *keyVal;
    ((Struct_140c59ca0_unk00_el*)unk00)[(long long)freeIndex].next = nextNode;
    return hkMapBase_insert_a6a60((Map*)&self->indexMap, hkContainerHeapAllocator_s_alloc, key, (unsigned long long)(long long)freeIndex);
}
