// name: hkSerializeMultiMap<hkDataClassDict *, hkDataClassDict *, hkPointerMap<hkDataClassDict *, int, hkContainerHeapAllocator> >::insert  // src: HAVOK_SDK (called from a matched function 0.875; the same name in the 2010.2.0-r1 x86 libraries; declared int hkSerializeMultiMap<hkDataClassDict *,hkDataClassDict *,hkPointerMap<hkDataClassDict *,int,hkContainerHeapAllocator> >::insert(hkDataClassDict *,hkDataClassDict * const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c61600: insert (a3 value, sub_140aa6960 result) into a1 table at index sub_140c60b00(a1), then tail-call sub_140aa6a60.
#include "types/hkDataClassDict.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c61600_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c61600_a1 {
    unsigned char _pad_0[0x10];
    unsigned char indexMap[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c61600_a1) == 0x18, "Struct_140c61600_a1 layout");
}

namespace {
// Struct_140c61600_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c61600_v8 {
    unsigned long long payload;           // 00  src: GUESS (low)
    int index;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c61600_v8) == 0x10, "Struct_140c61600_v8 layout");
}

extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* m, unsigned long long p, unsigned long long k);  // 140aa6960
extern "C" int hkSerializeMultiMap_getFreeIndex_60b00(void* m);  // 140c60b00
extern "C" unsigned long long hkMapBase_insert_a6a60(void* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c61600(Struct_140c61600_a1* self, hkDataClassDict* dataClassDict, unsigned long long* keyVal /* src: GUESS (medium) */) {
    int oldIdx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&self->indexMap, (unsigned long long)dataClassDict, 0xFFFFFFFFFFFFFFFFULL);
    int freeIndex = hkSerializeMultiMap_getFreeIndex_60b00(self);
    Struct_140c61600_v8* entry = &((Struct_140c61600_v8*)(*(unsigned long long*)self))[(long long)freeIndex];
    entry->payload = *keyVal;
    entry->index = oldIdx;
    return hkMapBase_insert_a6a60(&self->indexMap, hkContainerHeapAllocator_s_alloc, (unsigned long long)dataClassDict, (unsigned long long)(long long)freeIndex);
}
