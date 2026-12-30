// name: NiTMapBase<DFALL<NiTMapItem<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,unsigned int> >,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,unsigned int>::RemoveAt  // src: FO4_PDB (NiTMapBase<DFALL<NiTMapItem<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,unsigned int> >,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,unsigned int>::RemoveAt, confidence: medium; stands at the same place in 2 paired functions; 2 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_1401d6fb0 -- hash-table erase(key): bucket via vtbl[1](key), walk the chain with vtbl[2](keyA, keyB) equality, unlink the node
// and release it via vtbl[4]/vtbl[6], decrement the count (+0x18).
#include "engine_slots.h"

namespace {
// Struct_1401d6fb0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d6fb0_self {
    unsigned char _pad_0[0x10];
    long long buckets;  // +10  src: GUESS (medium)
    int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d6fb0_self) == 0x20, "Struct_1401d6fb0_self layout");
}

namespace {
// Struct_1401d6fb0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d6fb0_node {
    unsigned char _pad_0[0x8];
    int keyTmp;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401d6fb0_node) == 0xC, "Struct_1401d6fb0_node layout");
}

namespace {
// Struct_1401d6fb0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d6fb0_next {
    long long next;                    // 00  src: GUESS (medium)
    int keyTmp;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401d6fb0_next) == 0x10, "Struct_1401d6fb0_next layout");
}

extern "C" bool sub_1401d6fb0(long long* self /* src: GUESS (medium) (hash table object, not a TESObjectREFR) */, int* key /* src: GUESS (high) (erase key pointer) */) {
    int keyTmp;  // src: GUESS (medium) (scratch copy of key passed to the bucket hash)
    int keyCopy;  // src: GUESS (medium) (scratch copy of key passed to the equality test)
    keyTmp = *key;
    unsigned bucketIndex = ((unsigned int (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->KeyToHashIndex)(self, &keyTmp);  // src: GUESS (high) (bucket index from vtbl[1])
    Struct_1401d6fb0_node* node = (Struct_1401d6fb0_node*)((long long**)((Struct_1401d6fb0_self*)self)->buckets)[(unsigned long long)bucketIndex];  // src: GUESS (high) (head of bucket chain)
    if (node != 0) {
        keyTmp = node->keyTmp;
        keyCopy = *key;
        if (((char (*)(void*, void*, void*))(*(NiTMapBase_vtbl**)self)->IsKeysEqual)(self, &keyCopy, &keyTmp)) {  // class: GUESS (confidence: medium) (read, not recorded)
            ((long long*)((Struct_1401d6fb0_self*)self)->buckets)[(unsigned long long)bucketIndex] = *(long long*)node;
            ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->ClearValue)(self, node);  // class: GUESS (confidence: medium) (read, not recorded)
            ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->DeleteItem)(self, node);  // class: GUESS (confidence: medium) (read, not recorded)
            ((Struct_1401d6fb0_self*)self)->count = (int)*(long long*)&((Struct_1401d6fb0_self*)self)->count + -1;
            return true;
        }
        Struct_1401d6fb0_next* next = (Struct_1401d6fb0_next*)*(long long*)node;  // src: GUESS (medium) (next node in chain)
        while (next != 0) {
            Struct_1401d6fb0_next* prevNode = (Struct_1401d6fb0_next*)node;  // src: GUESS (medium) (node whose next link is updated on unlink)
            keyTmp = next->keyTmp;
            keyCopy = *key;
            char matched = ((char (*)(void*, void*, void*))(*(NiTMapBase_vtbl**)self)->IsKeysEqual)(self, &keyCopy, &keyTmp);  // src: GUESS (medium) (equality result); class: GUESS (confidence: medium) (read, not recorded)
            node = (Struct_1401d6fb0_node*)next;
            next = (Struct_1401d6fb0_next*)next->next;
            if (matched) {
                prevNode->next = *(long long*)node;
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->ClearValue)(self, node);  // class: GUESS (confidence: medium) (read, not recorded)
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->DeleteItem)(self, node);  // class: GUESS (confidence: medium) (read, not recorded)
                ((Struct_1401d6fb0_self*)self)->count = (int)*(long long*)&((Struct_1401d6fb0_self*)self)->count + -1;
                return true;
            }
        }
    }
    return false;
}
