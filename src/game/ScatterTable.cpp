// ScatterTable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScatterTable.h
#include "types/ScatterTable.h"
#include <stdint.h>
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
namespace {
// Struct_1409bb160_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bb160_val {
    unsigned char mappedByte;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1409bb160_val) == 0x8, "Struct_1409bb160_val layout");
}
namespace {
struct Node64 {
    uint64_t key;
    uint8_t val;
    uint8_t pad[7];
    Node64* next;
};
}
// namespace
struct ScatterTable_1409bb160 {
    uint32_t pad0;
    uint32_t cap;
    uint32_t freeCount;
    uint32_t freeIdx;
    Node64* sentinel;
    uint64_t pad18;
    Node64* table;
};
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);
extern "C" void ScatterTable_Grow_bb8a0(ScatterTable_1409bb160* self);
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct Entry {
    uint64_t key;
    uint64_t value;
    Entry* next;
};

struct ScatterTable_1409bb8a0 {
    uint32_t pad00;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

}

// sub_1409bb160  name: ScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-assign on hashed chained buckets)
// sub_1409bb160: scatter table insert/assign (uint64 key, uint8 value)
// sub_140ce25f0 is CRC32Calculator::SizeOf64 (per the known-names list), used here as the key hash.
bool ScatterTable::Insert(const u64* key, void* val__p) {
    SKD_FN(1409bb160);
    ScatterTable_1409bb160* self = (ScatterTable_1409bb160*)this;
    const Struct_1409bb160_val* val = (const Struct_1409bb160_val*)val__p;
    unsigned keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHash, (const uint64_t)(const unsigned long long)(*key));
    unsigned hash = keyHash;

    Node64* table;  // src: GUESS (medium)
    for (;;) {
        table = self->table;
        if (table) {
            uint32_t bucketMask = self->cap - 1;  // src: GUESS (medium)
            Node64* bucket = &table[hash & bucketMask];  // src: GUESS (medium)
            if (!bucket->next) {
                // empty bucket: chain ends at the sentinel node
                Node64* sentinelNode = self->sentinel;  // src: GUESS (medium)
                bucket->key = (const uint64_t)(const unsigned long long)(*key);
                bucket->val = (const uint8_t)val->mappedByte;
                bucket->next = sentinelNode;
                --self->freeCount;
                return true;
            }
            Node64* probe = &table[hash & (self->cap - 1)];  // src: GUESS (medium)
            do {
                // existing key: overwrite the value in place
                if (probe->key == (const uint64_t)(const unsigned long long)(*key)) {
                    probe->val = (const uint8_t)val->mappedByte;
                    return true;
                }
                probe = probe->next;
            } while (probe != self->sentinel);

            uint32_t freeLeft = self->freeCount;  // src: GUESS (medium)
            Node64* freeNode = nullptr;  // src: GUESS (high)
            if (freeLeft) {
                // scan backwards from freeIdx for an unused slot
                uint32_t freeScan = self->freeIdx;  // src: GUESS (medium)
                do {
                    freeScan = (freeScan - 1) & bucketMask;
                    self->freeIdx = freeScan;
                    Node64* candidate = &table[freeScan];  // src: GUESS (medium)
                    if (candidate->next)
                        candidate = freeNode;
                    freeNode = candidate;
                } while (!freeNode);
                self->freeCount = freeLeft - 1;
                if (freeNode) {
                    unsigned otherHash[16];  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(otherHash, bucket->key);
                    Node64* other = &table[otherHash[0] & (self->cap - 1)];  // src: GUESS (medium)
                    if (bucket == other) {
                        // occupant belongs in its home bucket: new node goes into the free slot
                        Node64* nextNode = bucket->next;  // src: GUESS (medium)
                        freeNode->key = (const uint64_t)(const unsigned long long)(*key);
                        freeNode->val = (const uint8_t)val->mappedByte;
                        freeNode->next = nextNode;
                        bucket->next = freeNode;
                    } else {
                        // occupant is displaced: walk the chain to the node that points at bucket, then relink
                        for (Node64* walk = other->next; walk != bucket; walk = walk->next)  // src: GUESS (medium)
                            other = walk;
                        *freeNode = *bucket;
                        other->next = freeNode;
                        Node64* sentinelNode = self->sentinel;  // src: GUESS (medium)
                        bucket->key = (const uint64_t)(const unsigned long long)(*key);
                        bucket->val = (const uint8_t)val->mappedByte;
                        bucket->next = sentinelNode;
                    }
                    return true;
                }
            }
        }
        ScatterTable_Grow_bb8a0(self);
    }
}

// sub_1409bb8a0  name: ScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates table, reinserts old entries by hash; caller is ScatterTable::In)
// sub_1409bb8a0: BSTScatterTable rehash/grow for 24-byte entries (64-bit key)
void ScatterTable::Grow() {
    SKD_FN(1409bb8a0);
    ScatterTable_1409bb8a0* self = (ScatterTable_1409bb8a0*)this;
    uint32_t oldCap = self->capacity;
    Entry* oldTable = self->table;
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;

    // One-time allocator init guard (state 2 = ready).
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (uint64_t)newCap, 0, false);

    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    if (newTable && newCap) {
        Entry** pNext = &newTable[0].next;
        uint32_t count = newCap;
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    if (oldTable) {
        Entry* cur = oldTable;
        if (oldCap) {
            do {
                --oldCap;
                if (cur->next) {
                    unsigned hash1;
                    ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash1, cur->key);
                    Entry* tbl = self->table;
                    if (tbl) {
                        uint32_t mask = self->capacity - 1;
                        Entry* bucket = &tbl[hash1 & mask];
                        if (!bucket->next) {
                            *bucket = *cur;
                            bucket->next = self->sentinel;
                            --self->freeCount;
                        } else {
                            uint32_t freeCnt = self->freeCount;
                            Entry* freeEntry = nullptr;
                            if (freeCnt) {
                                uint32_t offset = self->freeOffset;
                                Entry* cand;
                                do {
                                    offset = (offset - 1) & mask;
                                    self->freeOffset = offset;
                                    cand = &tbl[offset];
                                    if (cand->next) {
                                        cand = freeEntry;
                                    }
                                    freeEntry = cand;
                                } while (!cand);
                                self->freeCount = freeCnt - 1;
                            }

                            unsigned hash2;
                            ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash2, bucket->key);
                            Entry* other = &tbl[hash2 & (self->capacity - 1)];
                            if (bucket == other) {
                                if (freeEntry) {
                                    *freeEntry = *cur;
                                    freeEntry->next = bucket->next;
                                    bucket->next = freeEntry;
                                } else {
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                    freeEntry->next = bucket->next;
                                    bucket->next = freeEntry;
                                }
                            } else {
                                for (Entry* j = other->next; j != bucket; j = j->next) {
                                    other = j;
                                }
                                if (freeEntry) {
                                    *freeEntry = *bucket;
                                } else {
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                }
                                other->next = freeEntry;
                                *bucket = *cur;
                                bucket->next = self->sentinel;
                            }
                        }
                    }
                }
                ++cur;
            } while (oldCap);
        }

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
