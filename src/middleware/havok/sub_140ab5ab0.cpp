// name: hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault  // src: FO4_PDB (order: between 140ab5a20 and 140ab5ad0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 37, here 29)
// sub_140ab5ab0 -- forwards (a, b, &c) to sub_140ab5920 with c passed by reference on its home slot; returns c.
#include "types/_hk.h"
extern "C" void hkCachedHashMap_get_b5920(void* self, void* key, long long* out);  // 140ab5920

struct Opaque_140ab5ab0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ab5ab0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140ab5ab0(Opaque_140ab5ab0_a1* self, Opaque_140ab5ab0_a2* key /* src: GUESS (medium) */, long long fallback /* src: GUESS (high) */) {
    long long result = fallback;
    hkCachedHashMap_get_b5920(self, key, &result);
    return result;
}
