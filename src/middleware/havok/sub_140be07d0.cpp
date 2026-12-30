// name: GraphTraverser::GraphTraverser  // src: GUESS (confidence: medium) (constructs the breadth-first walk over a node graph: scrap heap, 64 hash buckets and the queue of pending nodes, with the first node in it)
// sub_140be07d0 -- ctor: base ctor, sentinel list at +8/+0x10, zeroed members, a 0x1000-byte (8-aligned)
// bucket block at +0x40 (64 buckets x 64 bytes zeroed), second list at +0x48/+0x50, id at +0x58; optionally
// inserts one node keyed by 'key' (hash & 0x1ff) at the head.
#include "types/Struct_140be07d0.h"

namespace {
// Struct_140be07d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be07d0_self {
    unsigned char _pad_0[0x38];
    int unk38;  // 38
    unsigned char _pad_3C[0x1C];
    int characterId;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140be07d0_self) == 0x5C, "Struct_140be07d0_self layout");
}
extern "C" void MemoryManager_GetThreadScrapHeap_e3f00(void*);  // 140ce3f00
extern "C" void MemoryManager_AutoScrapBuffer_ctor(void*, unsigned long long, unsigned long long);  // 140cddf40
extern "C" long long* BSTScrapBlockPool_Record0x18_Allocate(void*);  // 140be4290
extern "C" void BSCRC32_CRC_8Bytes(unsigned*, long long);  // 140ce25f0
extern "C" long long* sub_140be07d0(Struct_140be07d0_self* self, int id, long long key) {
    MemoryManager_GetThreadScrapHeap_e3f00(self);
    ((long long*)self)[1] = 0;
    ((long long*)self)[2] = (long long)((long long*)self + 1);
    ((long long*)self)[3] = 0;
    ((long long*)self)[4] = 0;
    ((long long*)self)[5] = 0;
    ((long long*)self)[6] = 0;
    self->unk38 = 0;
    MemoryManager_AutoScrapBuffer_ctor((long long*)self + 8, 0x1000, 8);
    ((long long*)self)[9] = 0;
    ((long long*)self)[10] = (long long)((long long*)self + 9);
    self->characterId = id;
    long long cnt = 0x40;
    long long* p = (long long*)((long long*)self)[8];
    do {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        p[4] = 0;
        p[5] = 0;
        p[6] = 0;
        p[7] = 0;
        cnt = cnt - 1;
        p = p + 8;
    } while (cnt != 0);
    if (key != 0) {
        unsigned h;
        BSCRC32_CRC_8Bytes(&h, key);
        Struct_140be07d0* node = (Struct_140be07d0*)BSTScrapBlockPool_Record0x18_Allocate(self);
        long long b = ((long long*)self)[8];
        node->key = key;
        *(long long*)((long long*)self)[10] = (long long)node;
        *(long long*)(b + (unsigned long long)(h & 0x1ff) * 8) = (long long)node;
        node->next = 0;
        ((long long*)self)[10] = (long long)node;
    }
    return (long long*)self;
}
