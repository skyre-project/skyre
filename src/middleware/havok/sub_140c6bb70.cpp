// name: hkMap<hkDataObject_Handle,int,Writer::HandleOps>::insert  // src: GUESS (confidence: medium) (copies the handle and calls the insert that takes the container heap allocator)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c6bb70: copy 16-byte *a2 to a local and forward to sub_140c6bba0 with the DAT_1420bce08 table.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" __int64 hkMapBase_hkDataObject_Handle_int_insert_6bba0(void* self, void* tbl, void* val, unsigned int value);  // 140c6bba0

struct Opaque_140c6bb70_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" __int64 sub_140c6bb70(Opaque_140c6bb70_a1* self, __m128i* key /* src: GUESS (medium) */, unsigned int value /* src: GUESS (medium) */) {
    __m128i keyCopy = _mm_loadu_si128(key);
    return hkMapBase_hkDataObject_Handle_int_insert_6bba0(self, hkContainerHeapAllocator_s_alloc, &keyCopy, value);
}
