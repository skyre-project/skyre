// name: hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>::findOrInsertKey  // src: FO4_PDB (order: between 140cbe730 and 140cbf310; same size, bytes alike, no other candidate close; FO4 size 37, here 37)
// Copies 16-byte arg to stack temp and forwards to sub_140cbf0f0 with descriptor 0x1420bce08; returns its result.
#include <intrin.h>
#include <stdint.h>

extern "C" char desc_1420bce08[];
extern "C" long long hkMapBase_hkDataObject_Handle_int_insert_bf0f0(void* self, void* desc, void* key, unsigned int value);  // 140cbf0f0

struct Opaque_140cbf0c0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140cbf0c0(Opaque_140cbf0c0_a1* self, void* key /* src: GUESS (medium) */, unsigned int value /* src: GUESS (medium) */) {
    __m128i v = _mm_loadu_si128((const __m128i*)key);
    return hkMapBase_hkDataObject_Handle_int_insert_bf0f0(self, desc_1420bce08, &v, value);
}
