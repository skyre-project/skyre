// name: hkSerializeMultiMap<hkDataClassDict *, hkDataObjectDict *, hkPointerMap<hkDataClassDict *, int, hkContainerHeapAllocator> >::insert  // src: HAVOK_SDK (called from a matched function 0.875, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared int hkSerializeMultiMap<hkDataClassDict *,hkDataObjectDict *,hkPointerMap<hkDataClassDict *,int,hkContainerHeapAllocator> >::insert(hkDataClassDict *,hkDataObjectDict * const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkDataClassDict.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c61700_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c61700_a1 {
    unsigned char _pad_0[0x10];
    unsigned char indexMap[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c61700_a1) == 0x18, "Struct_140c61700_a1 layout");
}

namespace {
// Struct_140c61700_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c61700_v8 {
    unsigned long long payload;           // 00  src: GUESS (low)
    int index;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c61700_v8) == 0x10, "Struct_140c61700_v8 layout");
}
struct Map;
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* m, unsigned long long p2, unsigned long long key);  // 140aa6960
extern "C" long long hkSerializeMultiMap_getFreeIndex_60be0(char* self);  // 140c60be0
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" char DAT_1420bce08[];

// Inserts *a3 into a1's table at index sub_140c60be0(a1), then tail-calls sub_140aa6a60.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c61700(Struct_140c61700_a1* self, hkDataClassDict* k /* name src: FO4_PDB */, unsigned long long* value /* name src: FO4_PDB */) {
    int prevIdx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&self->indexMap, (unsigned long long)k, 0xFFFFFFFFFFFFFFFFull);
    int freeIndex = hkSerializeMultiMap_getFreeIndex_60be0((char*)self);
    Struct_140c61700_v8* newEntry = &((Struct_140c61700_v8*)(*(char**)self))[(long long)freeIndex];
    newEntry->payload = *value;
    newEntry->index = prevIdx;
    return hkMapBase_insert_a6a60((Map*)&self->indexMap, hkContainerHeapAllocator_s_alloc, (unsigned long long)k, (long long)freeIndex);
}
