// name: GraphTraverser::AddIfNew  // src: GUESS (confidence: medium) (puts a node into the visited table and the queue unless it is already there)
#include "types/Struct_140be07d0.h"
#include "array_element.h"

namespace {
// Struct_140be08c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be08c0_self {
    unsigned char _pad_0[0x40];
    void* buckets;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    void* tail;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be08c0_self) == 0x58, "Struct_140be08c0_self layout");
}

extern "C" long long* BSTScrapBlockPool_Record0x18_Allocate(char* s);  // 140be4290
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0

// sub_140be08c0: hash-bucket find-or-insert keyed by 64-bit key; returns 1 if inserted, 0 if present.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140be08c0(Struct_140be08c0_self* self, unsigned long long key) {
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, key);
    void** slot = ARRAY_ELEMENT(void*, self->buckets, (hash & 0x1FF));
    Struct_140be07d0* n = (Struct_140be07d0*)*slot;
    if (n) {
        while ((long long)n->key != (long long)key) {
            n = (Struct_140be07d0*)n->next;
            if (!n) goto insert;
        }
        return 0;
    }
insert: {
    Struct_140be07d0* node = (Struct_140be07d0*)BSTScrapBlockPool_Record0x18_Allocate((char*)self);
    node->next = (long long)(*slot);
    node->key = key;
    *(long long**)self->tail = (long long*)node;
    *slot = node;
    self->tail = node;
    return 1;
}
}
