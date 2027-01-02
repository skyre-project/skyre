// name: NiTMapBase<NiTPointerAllocator<unsigned __int64>,BSPointerHandle<Actor,BSUntypedPointerHandle<21,5>>,WadingWaterData*>::GetAt  // src: FO4_PDB (order: NiTMapBase<NiTPointerAllocator<unsigned __int64>,BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> >,WadingWaterData * __ptr64>::GetAt; same size, bytes alike, no other candidate close; FO4 size 147, here 147)
#include "engine_slots.h"
#include "skd_ints.h"

namespace {
// Struct_14052f7b0_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14052f7b0_a0 {
    unsigned char _pad_0[0x10];
    void* buckets;  // 10  src: GUESS (medium)
};
}
// sub_14052f7b0 -- hash-map find: bucket index via vtbl+8(key), walk the chain comparing with vtbl+0x10(key, nodekey); on hit store node value (+0x10) to *out.

namespace {
// Struct_14052f7b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052f7b0_node {
    long long next;                    // 00  src: GUESS (medium)
    unsigned int key;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long mappedItem;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14052f7b0_node) == 0x18, "Struct_14052f7b0_node layout");
}

extern "C" bool sub_14052f7b0(void** self, unsigned* key, s64* out) {
    unsigned probe = *key;  // src: GUESS (low) hash input scratch
    unsigned bucket = ((unsigned int (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->KeyToHashIndex)(self, &probe);  // src: GUESS (medium) bucket index
    Struct_14052f7b0_node* node = (Struct_14052f7b0_node*)((long long**)((Struct_14052f7b0_a0*)self)->buckets)[bucket];  // src: GUESS (medium) first node in chain
    while (node) {
        unsigned node_key = node->key;  // src: GUESS (medium) key stored in node
        probe = node_key;
        unsigned lookup_key = *key;  // src: GUESS (medium) key being searched
        if (((char (*)(void*, void*, void*))(*(NiTMapBase_vtbl**)self)->IsKeysEqual)(self, &lookup_key, &probe)) {
            *out = node->mappedItem;
            return true;
        }
        node = (Struct_14052f7b0_node*)node->next;
    }
    return false;
}
