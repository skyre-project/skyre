// name: hkMap<hkDataObject_Handle,int,`anonymous namespace'::Writer::HandleOps,hkContainerHeapAllocator>::insert  // src: FO4_PDB (order: between 140c6bfd0 and 140c6c060; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 37, here 37)
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" long long hkMapBase_hkDataObject_Handle_int_Writer_HandleOps_insert(void* table, void* allocator, void* key, unsigned int valueIdx);  // 140c6c060
extern "C" char DAT_1420bce08[];

struct Opaque_140c6c030_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c6c030(Opaque_140c6c030_a1* self, void* key /* src: GUESS (medium) */, unsigned int value /* src: GUESS (medium) */) {
    __m128i v = _mm_loadu_si128((const __m128i*)key);
    return hkMapBase_hkDataObject_Handle_int_Writer_HandleOps_insert(self, hkContainerHeapAllocator_s_alloc, &v, value);
}
