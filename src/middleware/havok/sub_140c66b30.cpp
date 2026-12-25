// name: hkMap<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>::findOrInsertKey  // src: HAVOK_SDK (matching code (stage gap, score 1.000))
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies two 16-byte values to stack temps and forwards to sub_140c66b60 with &DAT_1420bce08.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" long long hkMapBase_hkDataObject_Handle_hkDataObject_Handle_insert_66b60(void*, void*, void*, void*);  // 140c66b60
extern "C" char DAT_1420bce08[];

struct Opaque_140c66b30_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c66b30(Opaque_140c66b30_a1* self, __m128i* key, __m128i* def) {
    __m128i defaultCopy = *def;
    __m128i keyCopy = *key;
    return hkMapBase_hkDataObject_Handle_hkDataObject_Handle_insert_66b60(self, hkContainerHeapAllocator_s_alloc, &keyCopy, &defaultCopy);
}
