// name: hkMap<hkDataObject_Handle,int,`anonymous namespace'::HandleOps,hkContainerHeapAllocator>::insert  // src: FO4_PDB (order: between 140c70b20 and 140c71320; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 37, here 37)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void hkMapBase_hkDataObject_Handle_int_HandleOps_insert(void* self, void* desc, void* key, unsigned int val);  // 140c71320
extern "C" char DAT_1420bce08[];
// sub_140c712f0: copy 16 bytes from *a2 to a stack temp and forward to sub_140c71320 with DAT_1420bce08.
struct Opaque_140c712f0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c712f0(Opaque_140c712f0_a1* self, const void* key /* src: GUESS (medium) */, unsigned int value /* src: GUESS (medium) */) {
    __m128 keyCopy = _mm_loadu_ps((const float*)key);
    hkMapBase_hkDataObject_Handle_int_HandleOps_insert(self, hkContainerHeapAllocator_s_alloc, &keyCopy, value);
}
