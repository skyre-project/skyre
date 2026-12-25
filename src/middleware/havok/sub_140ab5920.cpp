// name: hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get  // src: FO4_PDB (order: between 140ab5820 and 140ab59a0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 115, here 103)
// sub_140ab5920 -- map lookup helper: key = sub_140ab5750(map); if the node probe
// sub_140ab5ce0(map, &tmp, key) reports a hit, store sub_140ab5aa0(map, key) into *out and return
// 0; otherwise return 1.
extern "C" void* hkCachedHashMap_findKey_b5750(void*, void*);  // 140ab5750
extern "C" char* hkCachedHashMap_isValid(void*, void*, void*);  // 140ab5ce0
extern "C" void* hkCachedHashMap_getValue(void*, void*);  // 140ab5aa0
struct Opaque_140ab5920_map;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ab5920_unused;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140ab5920(Opaque_140ab5920_map* map, Opaque_140ab5920_unused* unused, void** out) {
    void* k = hkCachedHashMap_findKey_b5750(map, unused);
    void* tmp;
    if (*hkCachedHashMap_isValid(map, &tmp, k) != 0) {
        *out = hkCachedHashMap_getValue(map, k);
        return 0;
    }
    return 1;
}
