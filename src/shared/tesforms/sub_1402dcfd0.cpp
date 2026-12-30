// name: BSTHashMap::Remove  // src: GUESS (confidence: medium) (walks a bucket chain comparing keys via virtual eq slot, unlinks the matching node, frees it, decrem)
// sub_1402dcfd0 -- remove the entry matching key from a hash-bucket chain (virtual hash/eq/dtor/free), true if removed
#include "engine_slots.h"
#include "types/BSFadeNode.h"

namespace {
// Struct_1402dcfd0_unk00: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1402dcfd0_unk00 {
    unsigned char _pad_0[0x8];
    void* key;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1402dcfd0_bucketHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dcfd0_bucketHead {
    void* next;                        // 00  src: GUESS (medium)
    void* key;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402dcfd0_bucketHead) == 0x10, "Struct_1402dcfd0_bucketHead layout");
}

namespace {
// Struct_1402dcfd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dcfd0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* bucketTable;                        // 10  src: GUESS (low)
    int count;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1402dcfd0_self) == 0x20, "Struct_1402dcfd0_self layout");
}
extern "C" bool sub_1402dcfd0(Struct_1402dcfd0_self* self /* src: GUESS (medium) (hash map object) */, BSFadeNode* key /* src: GUESS (medium) (key being removed) */) {
    unsigned bucketIdx = ((unsigned int (*)(void*))(*(NiTMapBase_vtbl**)self)->KeyToHashIndex)(self);  // src: GUESS (medium) (hash slot of key)
    void*** bucketTable = (void***)self->bucketTable;  // src: GUESS (medium) (bucket array at +0x10)
    Struct_1402dcfd0_bucketHead* bucketHead = (Struct_1402dcfd0_bucketHead*)bucketTable[bucketIdx];  // src: GUESS (medium) (first node in bucket)
    if (!bucketHead) return false;
    if (((char (*)(void*, void*, void*))(*(NiTMapBase_vtbl**)self)->IsKeysEqual)(self, key, bucketHead->key)) {
        // matched the head node: unlink it, then free node and its payload
        ((void**)self->bucketTable)[bucketIdx] = bucketHead->next;
        ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->ClearValue)(self, bucketHead);
        ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->DeleteItem)(self, bucketHead);
        --self->count;
        return true;
    }
    void** prevNode = (void**)bucketHead;  // src: GUESS (medium) (trailing node for unlink)
    void** curNode = (void**)bucketHead->next;  // src: GUESS (medium) (walker over chain)
    for (;;) {
        if (!curNode) return false;
        char isEqual = ((char (*)(void*, void*, void*))(*(NiTMapBase_vtbl**)self)->IsKeysEqual)(self, key, ((Struct_1402dcfd0_unk00*)curNode)->key);  // src: GUESS (medium) (eq result)
        void** nextNode = (void**)*curNode;  // src: GUESS (medium) (saved before unlink)
        if (isEqual) {
            *prevNode = nextNode;
            ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->ClearValue)(self, curNode);
            ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->DeleteItem)(self, curNode);
            --self->count;
            return true;
        }
        prevNode = curNode;
        curNode = nextNode;
    }
}
