// name: NiTMapBase::SetAt  // src: FO4_PDB (order: NiTMapBase<DFALL<NiTMapItem<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,unsigned int> >,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,unsigned int>::SetAt; same size, bytes alike, no other candidate close; FO4 size 194, here 194)
// sub_1401d70d0 -- virtual hash-map upsert: hash the key (slot +8), walk the bucket chain comparing with slot +0x10; update the
// value (+0xc) of a matching node, otherwise allocate (slot +0x28) and construct (slot +0x18) a new node, push it on the bucket
// and bump the element count (+0x18).
#include "engine_slots.h"

namespace {
// Struct_1401d70d0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d70d0_node {
    long long next;                    // 00  src: GUESS (medium)
    int nodeKey;                          // 08  src: GUESS (low)
    int mappedValue;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d70d0_node) == 0x10, "Struct_1401d70d0_node layout");
}

namespace {
// Struct_1401d70d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d70d0_self {
    unsigned char _pad_0[0x10];
    long long buckets;                    // 10  src: GUESS (medium)
    long long count;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d70d0_self) == 0x20, "Struct_1401d70d0_self layout");
}
extern "C" void sub_1401d70d0(Struct_1401d70d0_self* self, int* key /* src: GUESS (high) */, int val /* src: GUESS (high) */) {
    int keyHash = *key;  // src: GUESS (medium)
    unsigned bucketIdx = ((unsigned int (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->KeyToHashIndex)(self, &keyHash);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    long long bucketOffset = (long long)bucketIdx * 8;  // src: GUESS (medium)
    Struct_1401d70d0_node* node = (Struct_1401d70d0_node*)*(long long**)(bucketOffset + self->buckets);  // src: GUESS (medium)
    for (;;) {
        if (node == 0) {
            long long* newNode = ((long long* (*)(void*))(*(NiTMapBase_vtbl**)self)->NewItem)(self);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
            int newKey = *key;  // src: GUESS (medium)
            ((void (*)(void*, void*, void*, int))(*(NiTMapBase_vtbl**)self)->SetValue)(self, newNode, &newKey, val);  // class: GUESS (confidence: medium) (read, not recorded)
            *newNode = *(long long*)(bucketOffset + self->buckets);
            *(long long**)(bucketOffset + self->buckets) = newNode;
            *(int*)&self->count = (int)self->count + 1;  // element count
            return;
        }
        int nodeKey = node->nodeKey;  // src: GUESS (medium)
        int probeKey = *key;  // src: GUESS (medium)
        if (((char (*)(void*, void*, void*))(*(NiTMapBase_vtbl**)self)->IsKeysEqual)(self, &probeKey, &nodeKey) != 0) break;  // class: GUESS (confidence: medium) (read, not recorded)
        node = (Struct_1401d70d0_node*)node->next;
    }
    node->mappedValue = val;  // update value of matching node
}
