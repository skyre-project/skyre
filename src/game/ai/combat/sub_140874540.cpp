// name: BSTHashMap::Find  // src: GUESS (confidence: medium) (bucket chain walk by key at arg+8, miss tail-calls insert)
// Hash-table find (bucket chain walk by key at a2+8); on miss tail-calls sub_140874cd0 (insert).
#include "types/CombatBehaviorTree.h"
#include "types/_nested.h"
#include <string.h>

namespace {
// Struct_140874540_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140874540_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140874540_self) == 0x10, "Struct_140874540_self layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSTHashMap_K_V_Insert(void* a, void* b, void* c, void* d);  // 140874cd0

typedef unsigned long long u64;

extern "C" void* sub_140874540(clib::BSTScatterTable* self /* src: GUESS (high) */, CombatBehaviorTree* entry /* src: GUESS (medium) */) {
    CombatBehaviorTree* entryOwner = entry;  // src: GUESS (low)
    u64* keyPtr = (u64*)&entry->name;  // src: GUESS (medium) key lives at entry+8
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *keyPtr);
    char* buckets = (char*)self->entries;  // src: GUESS (medium)
    if (!buckets)
        return BSTHashMap_K_V_Insert(((Struct_140874540_self*)self)->unk08, keyPtr, &entryOwner, &hash);
    u64* node = (u64*)(buckets + 0x18 * (hash & (self->capacity - 1)));  // src: GUESS (medium) bucket index by hash mask
    if (!node[2])
        return BSTHashMap_K_V_Insert(((Struct_140874540_self*)self)->unk08, keyPtr, &entryOwner, &hash);
    while (*node != *keyPtr) {
        node = (u64*)node[2];
        if (node == (u64*)self->sentinel)
            return BSTHashMap_K_V_Insert(((Struct_140874540_self*)self)->unk08, keyPtr, &entryOwner, &hash);
    }
    return node;  // src: GUESS (low)
}
