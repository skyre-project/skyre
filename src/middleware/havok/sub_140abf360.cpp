// name: hkCachedHashMap<hkStringMapOperations,hkDefaultMemoryTrackerAllocator>::get  // src: FO4_PDB (order: between 140abf260 and 140abf3e0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 115, here 103)
// sub_140abf360: resolve a1/a2 via helpers; on success store sub_140abf500(a1,v5) into *a3 and return 0, else return 1.
extern "C" char* hkCachedHashMap_findKey_bf190(void* a, void* b);  // 140abf190
extern "C" char* sub_140abf740(void* a, char* b, char* c);
extern "C" char* sub_140abf500(void* a, char* b);

struct Opaque_140abf360_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140abf360_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140abf360(Opaque_140abf360_a1* self, Opaque_140abf360_a2* key /* src: GUESS (medium) */, char** out /* src: GUESS (medium) */) {
    char validFlag;
    char* v5 = hkCachedHashMap_findKey_bf190(self, key);
    if (!*sub_140abf740(self, &validFlag, v5))
        return 1;
    *out = sub_140abf500(self, v5);
    return 0;
}
