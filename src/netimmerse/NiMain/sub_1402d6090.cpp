// name: NiTMap::SetAt  // src: GUESS (confidence: medium) (virtual hash/compare/construct/destroy slots, replace-on-hit else insert at bucket head, count bump,)
#include "engine_slots.h"
#include "types/BSMapBase.h"
#include "skd_ints.h"
// sub_1402d6090 -- virtual hash-map set(key, v): bucket = hash(key) [vtbl+8]; walk the chain in
// self[2][bucket] comparing keys with vtbl+0x10; on a hit free the old payload (vtbl+0x20) and
// re-construct it (vtbl+0x18); otherwise allocate a node (vtbl+0x28), construct, link it at the
// bucket head and bump the count at self+0x18.

namespace {
// Struct_1402d6090_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d6090_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* buckets;                        // 10  src: GUESS (medium)
    int count;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1402d6090_self) == 0x20, "Struct_1402d6090_self layout");
}
struct Node {
    Node* next;
    unsigned key;
};
extern "C" void sub_1402d6090(Struct_1402d6090_self* self /* src: GUESS (high) */, unsigned* key /* src: GUESS (high) */, bool v /* src: GUESS (high) */) {
    unsigned keyCopy = *key;  // src: GUESS (medium) local copy of key passed to hash
    unsigned nodeKey, probeKey;  // src: GUESS (medium) scratch keys for the compare callback
    unsigned bucket = ((unsigned int (*)(void*, unsigned int*))(*(BSMapBase_vtbl**)self)->KeyToHashIndex)(self, &keyCopy);  // src: GUESS (medium) hash result used as bucket index; class: RECORDED (receiver seen in the original game)
    s64 bucketOffset = (unsigned long long)bucket * 8;  // src: GUESS (medium) byte offset of bucket slot [retyped bucketOffset -> s64: GUESS (confidence: low), read off the code]
    Node* node = *(Node**)(bucketOffset + (char*)self->buckets);  // src: GUESS (medium) chain head for bucket
    while (node != 0) {
        nodeKey = node->key;
        probeKey = *key;
        if (((char (*)(void*, unsigned int*, unsigned int*))(*(BSMapBase_vtbl**)self)->IsKeysEqual)(self, &probeKey, &nodeKey) != 0) {  // class: RECORDED (receiver seen in the original game)
            // hit: destroy old payload, then construct the new one in place
            ((void (*)(void*, Node*))(*(BSMapBase_vtbl**)self)->ClearValue)(self, node);  // class: RECORDED (receiver seen in the original game)
            keyCopy = *key;
            ((void (*)(void*, Node*, unsigned int*, unsigned int))(*(BSMapBase_vtbl**)self)->SetValue)(self, node, &keyCopy, v);  // class: RECORDED (receiver seen in the original game)
            return;
        }
        node = node->next;
    }
    // miss: allocate a new node and link it at the bucket head
    Node* newNode = ((Node * (*)(void*))(*(BSMapBase_vtbl**)self)->NewItem)(self);  // src: GUESS (medium) allocated node; class: RECORDED (receiver seen in the original game)
    nodeKey = *key;
    ((void (*)(void*, Node*, unsigned int*, unsigned int))(*(BSMapBase_vtbl**)self)->SetValue)(self, newNode, &nodeKey, v);  // class: RECORDED (receiver seen in the original game)
    newNode->next = *(Node**)(bucketOffset + (char*)self->buckets);
    *(Node**)(bucketOffset + (char*)self->buckets) = newNode;
    self->count = self->count + 1;
}
