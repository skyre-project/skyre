// name: hkSerializeMultiMap<hkDataObject_Handle,Copier::PointerPatch,hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>>::insert  // src: FO4_PDB (order: hkSerializeMultiMap<hkDataObject_Handle,Copier::PointerPatch,hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator> >::insert; bytes alike, no other candidate close, callees or strings agree; FO4 size 163, here 154)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c674f0: 16-byte key lookup/insert into a1 array, then forward to sub_140c67280
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c674f0_nodes: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c674f0_nodes {
    unsigned char unk00[0x10];          // 00
    int unk10;                          // 10
};
}
extern "C" int hkMapBase_getWithDefault_670b0(void* self, void* key, int idx);  // 140c670b0
extern "C" int hkSerializeMultiMap_hkDataObject_Handle_Copier_PointerPatch_hkMap_getFreeIndex(void* self);  // 140c66f30
extern "C" __int64 hkMapBase_hkDataObject_Handle_int_insert_67280(void* self, void* tbl, void* key, int n);  // 140c67280
extern "C" char DAT_1420bce08[];
extern "C" __int64 sub_140c674f0(__int64* object /* src: GUESS (low) */, __m128i* keyPtr /* src: GUESS (medium) */, __m128i* a3) {
    __m128i v11 = _mm_loadu_si128(keyPtr);
    int nextNode = hkMapBase_getWithDefault_670b0(object + 2, &v11, -1);
    int freeIndex = hkSerializeMultiMap_hkDataObject_Handle_Copier_PointerPatch_hkMap_getFreeIndex(object);
    __int64 nodes = *object;
    __int64 wordIndex = 3LL * freeIndex;
    _mm_storeu_si128((__m128i*)&((Struct_140c674f0_nodes*)(&((unsigned long long*)nodes)[wordIndex]))->unk00[0], _mm_loadu_si128(a3));
    ((Struct_140c674f0_nodes*)(&((unsigned long long*)nodes)[wordIndex]))->unk10 = nextNode;
    v11 = _mm_loadu_si128(keyPtr);
    return hkMapBase_hkDataObject_Handle_int_insert_67280(object + 2, hkContainerHeapAllocator_s_alloc, &v11, freeIndex);
}
