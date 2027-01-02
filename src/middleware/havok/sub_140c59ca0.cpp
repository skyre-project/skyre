// name: hkSerializeMultiMap<void const *, int, hkPointerMap<void const *, int, hkContainerHeapAllocator> >::insert  // src: HAVOK_SDK (similar code, object vote 0.867, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared int hkSerializeMultiMap<void const *,int,hkPointerMap<void const *,int,hkContainerHeapAllocator> >::insert(void const *,int const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c59ca0: map-insert wrapper (lookup, index alloc, store pair, tail-call insert)
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_140c59ca0_unk00_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c59ca0_unk00_el {
    int entryValue;                          // 00  src: GUESS (medium)
    int next;                          // 04  src: GUESS (medium)
};
}

extern "C" char DAT_1420bce08[];
struct Map;
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* m, unsigned long long key, unsigned long long k2);  // 140aa6960
extern "C" long long hkSerializeMultiMap_getFreeIndex_59c40(char* self);  // 140c59c40
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60

extern "C" int sub_140c59ca0(clib::BV_hkPackfileWriter_pwIndexesFromReferencedPointer* self, unsigned long long key /* src: GUESS (medium) */, int* keyVal /* src: GUESS (low) */) {
    int nextNode = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&self->unk10, key, 0xFFFFFFFFFFFFFFFFULL);
    int freeIndex = hkSerializeMultiMap_getFreeIndex_59c40((char*)self);
    char* unk00 = (char *)self->unk00;
    ((Struct_140c59ca0_unk00_el*)unk00)[(long long)freeIndex].entryValue = *keyVal;
    ((Struct_140c59ca0_unk00_el*)unk00)[(long long)freeIndex].next = nextNode;
    return hkMapBase_insert_a6a60((Map*)&self->unk10, hkContainerHeapAllocator_s_alloc, key, (unsigned long long)(long long)freeIndex);
}
