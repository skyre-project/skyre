// name: hkSerializeMultiMap<hkDataObject_Handle,Copier::PointerPatch,hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>>::getFirstIndex  // src: FO4_PDB (order: hkSerializeMultiMap<hkDataObject_Handle,Copier::PointerPatch,hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator> >::getFirstIndex; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 35, here 35)
// Copies a 16-byte value to a stack temp and forwards (a1+0x10, &tmp, -1) to sub_140c670b0.
#include <intrin.h>

namespace {
// Struct_140c66f00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c66f00_a1 {
    unsigned char _pad_0[0x10];
    unsigned char copiedObjects[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c66f00_a1) == 0x18, "Struct_140c66f00_a1 layout");
}

extern "C" long long hkMapBase_getWithDefault_670b0(void* p, void* v, unsigned int n);  // 140c670b0

extern "C" long long sub_140c66f00(Struct_140c66f00_a1* copier /* src: GUESS (medium) */, void* key /* src: GUESS (low) */) {
    __m128i v = _mm_loadu_si128((const __m128i*)key);
    return hkMapBase_getWithDefault_670b0(&copier->copiedObjects, &v, 0xFFFFFFFFu);
}
