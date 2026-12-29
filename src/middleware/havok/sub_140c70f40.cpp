// name: hkMap<hkDataObject_Handle,int,HandleOps>::insert  // src: GUESS (confidence: medium) (copies the handle and calls the insert that takes the container heap allocator)
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" __int64 hkMapBase_hkDataObject_Handle_int_insert_70f70(__int64 self, void* allocator, void* key, unsigned int value);  // 140c70f70
extern "C" char DAT_1420bce08[];
extern "C" __int64 sub_140c70f40(__int64 map /* src: GUESS (medium) */, const void* key /* src: GUESS (medium) */, unsigned int value /* src: GUESS (medium) */) {
    __m128i v = _mm_loadu_si128((const __m128i*)key);
    return hkMapBase_hkDataObject_Handle_int_insert_70f70(map, hkContainerHeapAllocator_s_alloc, &v, value);
}
