// name: hkCachedHashMap<hkStringMapOperations,hkDefaultMemoryTrackerAllocator>::get  // src: FO4_PDB (order: between 140abf260 and 140abf3e0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 115, here 103)
// sub_140abf360: resolve a1/a2 via helpers; on success store sub_140abf500(a1,v5) into *a3 and return 0, else return 1.
extern "C" void* hkCachedHashMap_findKey_bf190(void*, void*);  // 140abf190
extern "C" char* sub_140abf740(void*, void*, void*);  // 140abf740
extern "C" void* sub_140abf500(void*, void*);  // 140abf500
struct Opaque_140abf360_map;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140abf360_unused;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140abf360(Opaque_140abf360_map* map, Opaque_140abf360_unused* unused, void** out) {
    void* k = hkCachedHashMap_findKey_bf190(map, unused);
    void* tmp;
    if (*sub_140abf740(map, &tmp, k) != 0) {
        *out = sub_140abf500(map, k);
        return 0;
    }
    return 1;
}
