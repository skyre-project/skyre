// name: hkSerializeMultiMap<hkDataClassDict*,hkDataClassDict*>::insert  // src: GUESS (confidence: medium) (puts the value into a free node, links it before the key's other values and enters its index)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c61680: insert {*a3, idx} record into a1's table, then tail-call sub_140aa6a60 with DAT_1420bce08.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "global_names.h"  // global names

namespace {
// Struct_140c61680_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c61680_a1 {
    unsigned char _pad_0[0x10];
    unsigned char indexMap[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c61680_a1) == 0x18, "Struct_140c61680_a1 layout");
}

namespace {
// Struct_140c61680_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c61680_v8 {
    unsigned long long payload;           // 00  src: GUESS (low)
    int index;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c61680_v8) == 0x10, "Struct_140c61680_v8 layout");
}
struct Map;
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* m, unsigned long long key, unsigned long long val);  // 140aa6960
extern "C" long long hkSerializeMultiMap_allocNode_60b70(char* self);  // 140c60b70
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c61680(Struct_140c61680_a1* self, unsigned long long key /* src: GUESS (medium) */, unsigned long long* keyVal /* src: GUESS (medium) */) {
    int prevIdx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&self->indexMap, key, 0xFFFFFFFFFFFFFFFFULL);
    int nodeIndex = hkSerializeMultiMap_allocNode_60b70((char*)self);
    Struct_140c61680_v8* entry = &((Struct_140c61680_v8*)(*(char**)self))[(long long)nodeIndex];
    entry->payload = *keyVal;
    entry->index = prevIdx;
    return hkMapBase_insert_a6a60((Map*)&self->indexMap, hkContainerHeapAllocator_s_alloc, key, (unsigned long long)(long long)nodeIndex);
}
