// name: HashTable_Set  // src: GUESS (confidence: medium) (chained-bucket lookup on refcounted key, overwrites existing value or falls through to insert helper)
// sub_140d51b40: Scaleform hash table set/assign for refcounted key + 64-bit value
#include <stdint.h>

struct Obj;

extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void* BSScatterTable_Insert_3d2a0(void* self, void* table, void* pair, uint64_t hash);  // 140d3d2a0

namespace {
struct KeyObj {
    char pad[0x10];
    uint32_t refCount;
    uint32_t hash;
};

struct Entry {
    int64_t nextInChain;
    KeyObj* key;
    uint64_t value;
};

struct TableData {
    uint64_t entryCount;
    uint64_t sizeMask;
    Entry entries[1];
};

struct RefPair {
    KeyObj** keyPtr;
    uint64_t* valPtr;
};
}  // namespace

extern "C" uint64_t sub_140d51b40(TableData** self, KeyObj** keyPtr, uint64_t* valPtr) {
    KeyObj* k = *keyPtr;
    TableData* t = *self;
    RefPair pair;
    pair.keyPtr = keyPtr;
    pair.valPtr = valPtr;
    uint64_t hash = k->hash;

    if (t) {
        uint64_t mask = t->sizeMask;
        uint64_t bucket = hash & mask;
        int64_t idx = bucket;
        Entry* e = &t->entries[bucket];
        if (e->nextInChain != -2 && ((uint64_t)e->key->hash & mask) == bucket) {
            while (1) {
                KeyObj* ek = e->key;
                if (((uint64_t)ek->hash & mask) == bucket && ek == k)
                    break;
                idx = e->nextInChain;
                if (idx == -1)
                    goto insert_new;
                e = &t->entries[idx];
            }
            if (idx >= 0) {
                k->refCount++;
                Entry* dst = &t->entries[idx];
                KeyObj* oldKey = dst->key;
                if (--oldKey->refCount == 0)
                    GASStringNode_ReleaseNode(oldKey);
                dst->key = k;
                uint64_t v = *valPtr;
                dst->value = v;
                return v;
            }
        }
    }

insert_new:
    return (uint64_t)BSScatterTable_Insert_3d2a0(self, self, &pair, hash);
}
