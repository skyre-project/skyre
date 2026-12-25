// name: hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault  // src: FO4_PDB (order: between 140ab5a20 and 140ab5ad0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 37, here 29)
// sub_140ab5ab0 -- forwards (a, b, &c) to sub_140ab5920 with c passed by reference on its home slot; returns c.
extern "C" void hkCachedHashMap_get_b5920(void* a, void* b, void** c);  // 140ab5920

struct Opaque_140ab5ab0_a;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ab5ab0_b;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140ab5ab0(Opaque_140ab5ab0_a* a, Opaque_140ab5ab0_b* b, void* c) {
    hkCachedHashMap_get_b5920(a, b, &c);
    return c;
}
