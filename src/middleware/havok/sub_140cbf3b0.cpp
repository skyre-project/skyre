// name: hkMap<hkDataObject_Handle,int>::insert_140cbf3b0  // src: GUESS (confidence: medium) (copies the handle and calls the insert that takes the container heap allocator)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cbf3b0: copy 16-byte arg to stack temp, forward to sub_140c67280 with DAT_1420bce08.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" long long hkMapBase_hkDataObject_Handle_int_insert_67280(void* table, void* allocator, void* key, int valueIdx);  // 140c67280

struct Opaque_140cbf3b0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140cbf3b0(Opaque_140cbf3b0_a1* self, void* key /* src: GUESS (medium) */, int value /* src: GUESS (medium) */) {
    __m128i keyCopy = _mm_loadu_si128((const __m128i*)key);
    return hkMapBase_hkDataObject_Handle_int_insert_67280(self, hkContainerHeapAllocator_s_alloc, &keyCopy, value);
}
