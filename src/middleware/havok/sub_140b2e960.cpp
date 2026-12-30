// name: hkTypeInfoRegistry::merge  // src: HAVOK_SDK (vtable slot 0x6 of hkTypeInfoRegistry, declared by hkTypeInfoRegistry: void merge(hkTypeInfoRegistry* mergeFrom))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b2e960: loop over sub_140ab5ce0 flag, inserting (sub_140ab5aa0, sub_140ab59d0) pairs into a1+0x10 table.
#include "types/hkTypeInfoRegistry.h"

namespace {
// Struct_140b2e960_mergeFrom: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2e960_mergeFrom {
    unsigned char _pad_0[0x10];
    unsigned char map[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2e960_mergeFrom) == 0x18, "Struct_140b2e960_mergeFrom layout");
}
struct Tab140ab5b10;
extern "C" char* hkCachedHashMap_getIterator_b59a0(char* a);  // 140ab59a0
extern "C" char* hkCachedHashMap_hkStringMapOperations_getNext(char* a, char* b);  // 140ab59e0
extern "C" char* hkCachedHashMap_getKey(char* a, char* b);  // 140ab59d0
extern "C" char* hkCachedHashMap_getValue(char* a, char* b);  // 140ab5aa0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" char* hkCachedHashMap_isValid(char* a, char* b, char* c);  // 140ab5ce0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool* sub_140b2e960(hkTypeInfoRegistry* self, Struct_140b2e960_mergeFrom* mergeFrom /* name src: FO4_PDB */) {
    char* unk10 = (char*)&mergeFrom->map;
    char* iter = hkCachedHashMap_getIterator_b59a0(unk10);
    bool valid;
    bool* result = (bool*)hkCachedHashMap_isValid(unk10, (char*)&valid, iter);
    while (valid) {
        char* typeInfo = hkCachedHashMap_getValue(unk10, iter);
        char* key = hkCachedHashMap_getKey(unk10, iter);
        hkCachedHashMap_insert_b5b10((Tab140ab5b10*)&self->map, key, typeInfo);
        iter = hkCachedHashMap_hkStringMapOperations_getNext(unk10, iter);
        result = (bool*)hkCachedHashMap_isValid(unk10, (char*)&valid, iter);
    }
    return result;
}
