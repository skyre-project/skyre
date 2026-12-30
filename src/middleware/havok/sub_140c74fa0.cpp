// name: hkSerializeMultiMap<char const *,int,hkPointerMap<char const *,int,hkContainerHeapAllocator> >::insert  // src: HAVOK_SDK (matching code (stage callgraph, score 0.867))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c74fa0: insert key a2 with value from *a3 into a1's map and array slot; tail-calls sub_140aa6a60.
#include "global_names.h"  // global names

namespace {
// Struct_140c74fa0_unk00_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c74fa0_unk00_el {
    int entryValue;                          // 00  src: GUESS (medium)
    int next;                          // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140c74fa0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c74fa0_a1 {
    char* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char indexMap[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c74fa0_a1) == 0x18, "Struct_140c74fa0_a1 layout");
}
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* m, unsigned long long key, unsigned long long val);  // 140aa6960
extern "C" long long hkSerializeMultiMap_allocNode_74da0(char* self);  // 140c74da0
extern "C" unsigned long long hkMapBase_insert_a6a60(void* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" char DAT_1420bce08[];

extern "C" int sub_140c74fa0(Struct_140c74fa0_a1* self, unsigned long long key /* src: GUESS (medium) */, int* val /* src: GUESS (low) */) {
    int nextNode = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&self->indexMap, key, 0xFFFFFFFFFFFFFFFFull);
    int nodeIndex = hkSerializeMultiMap_allocNode_74da0((char*)self);
    char* unk00 = self->entries;
    long long idx = nodeIndex;
    ((Struct_140c74fa0_unk00_el*)unk00)[idx].entryValue = *val;
    ((Struct_140c74fa0_unk00_el*)unk00)[idx].next = nextNode;
    return hkMapBase_insert_a6a60(&self->indexMap, hkContainerHeapAllocator_s_alloc, key, idx);
}
