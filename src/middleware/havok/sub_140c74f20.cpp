// name: hkSerializeMultiMap<int,int,hkPointerMap<int,int,hkContainerHeapAllocator>>::insert  // src: FO4_PDB (order: hkSerializeMultiMap<int,int,hkPointerMap<int,int,hkContainerHeapAllocator> >::insert; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 126, here 126)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c74f20: map-slot insert helper; stores (*a3, v6) into a1[0] slot and tail-calls sub_140aa6a60.
#include "global_names.h"  // global names

namespace {
// Struct_140c74f20_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c74f20_self_el {
    unsigned char unk00[0x8];  // 00
};
}
struct Map;
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(Map* m, long long k, unsigned long long v);  // 140aa6960
extern "C" int hkSerializeMultiMap_allocNode_74d40(void* self);  // 140c74d40
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" char DAT_1420bce08[];

extern "C" int sub_140c74f20(long long* self, int key /* src: GUESS (low) */, int* val /* src: GUESS (low) */) {
    long long k = key;
    int nextNode = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((Map*)(self + 2), k, -1);
    int nodeIndex = hkSerializeMultiMap_allocNode_74d40(self);
    int* node = (int*)&((Struct_140c74f20_self_el*)self[0])[nodeIndex];
    node[0] = *val;
    node[1] = nextNode;
    return hkMapBase_insert_a6a60((Map*)(self + 2), hkContainerHeapAllocator_s_alloc, k, (unsigned long long)(long long)nodeIndex);
}
