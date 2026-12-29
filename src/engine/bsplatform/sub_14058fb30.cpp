// name: BSTStringHashSet::Rehash  // src: GUESS (confidence: medium) (walks the node list from the front, drops nodes with a duplicate key and splices the rest into their bucket ranges; called by the load-factor check sub_14058f260)
// sub_14058fb30: rebuilds the bucket ranges of a list-based case-insensitive string hash set (MSVC unordered_set shape):
// every node is taken from the front of the list, freed if its bucket already holds the same key, otherwise moved into its bucket.
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Struct_14058fb30_node: one list node of the set; src: SHAPE (next/prev links, key string, freed with size 0x20)
struct Struct_14058fb30_node {
    Struct_14058fb30_node* next;        // 00  // src: GUESS (confidence: high) (list link, MSVC _List_node layout)
    Struct_14058fb30_node* prev;        // 08  // src: GUESS (confidence: high)
    const char* key;                    // 10  // src: GUESS (confidence: high) (hashed by sub_14058f790, compared with _stricmp)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_14058fb30_node) == 0x20, "Struct_14058fb30_node layout");

// Struct_14058fb30_bucket: first/last node of one bucket range; src: SHAPE (16-byte pairs indexed by the hash)
struct Struct_14058fb30_bucket {
    Struct_14058fb30_node* first;       // 00  // src: GUESS (confidence: high) (head sentinel = empty bucket)
    Struct_14058fb30_node* last;        // 08  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_14058fb30_bucket) == 0x10, "Struct_14058fb30_bucket layout");

// Struct_14058fb30_set: the part of the set this function uses; src: SHAPE (unk<offset>)
struct Struct_14058fb30_set {
    unsigned char _pad_0[0x8];
    Struct_14058fb30_node* head;        // 08  // src: GUESS (confidence: high) (list sentinel)
    unsigned long long count;           // 10  // src: GUESS (confidence: high) (decremented when a node is dropped)
    Struct_14058fb30_bucket* buckets;   // 18  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_14058fb30_set) == 0x20, "Struct_14058fb30_set layout");
static_assert(offsetof(Struct_14058fb30_set, head) == 0x8, "head");
static_assert(offsetof(Struct_14058fb30_set, count) == 0x10, "count");
static_assert(offsetof(Struct_14058fb30_set, buckets) == 0x18, "buckets");
}

extern "C" int _stricmp(const char* a, const char* b);
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" long long BSScatterTable_CheckLoadFactor(void* self);  // 14058f260
extern "C" unsigned long long BSTStringHashSet_GetBucketIndex(void* owner, const void* key);  // 14058f790
extern "C" long long operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" char DAT_141b58020;  // empty string used for a null key

namespace {

__forceinline bool KeysEqual(const char* nodeKey, const char* otherKey) {
    const char* lhs = nodeKey ? nodeKey : &str_Empty_19;
    const char* rhs = otherKey ? otherKey : &str_Empty_19;
    if (lhs)
        return _stricmp(rhs, lhs) == 0;
    return otherKey == nullptr;
}

// Where the node goes in the list (before the returned node), or null when its bucket already holds its key.
__forceinline Struct_14058fb30_node* FindInsertPosition(Struct_14058fb30_set* self, unsigned long long index,
                                                        Struct_14058fb30_node* node) {
    Struct_14058fb30_node* where = self->head;
    Struct_14058fb30_node* first = self->buckets[index].first;
    if (where == first)
        return where;
    where = self->buckets[index].last->next;
    if (where == first)
        return where;
    for (;;) {
        where = where->prev;
        if (KeysEqual(node->key, where->key))
            return nullptr;
        if (where == self->buckets[index].first)
            return where;
    }
}

}  // namespace

extern "C" long long sub_14058fb30(Struct_14058fb30_set* self /* src: GUESS (medium) */) {
    long long result = (long long)self->head;
    if (self->head->next == self->head)
        return result;

    Struct_14058fb30_node* lastNode = self->head->prev;
    Struct_14058fb30_node* node;
    do {
        node = self->head->next;
        unsigned long long index = BSTStringHashSet_GetBucketIndex(self, &node->key);
        Struct_14058fb30_node* where = FindInsertPosition(self, index, node);

        if (!where) {
            // Duplicate key: unlink and free the node.
            node->prev->next = node->next;
            node->next->prev = node->prev;
            --self->count;
            FreeBlockAndNull(&node->key);
            result = operator_delete_sized(node, 0x20);
            continue;
        }

        // Splice the node in front of 'where'.
        Struct_14058fb30_node* next = node->next;
        if (where != next) {
            node->prev->next = next;
            next->prev->next = where;
            where->prev->next = node;
            Struct_14058fb30_node* wherePrev = where->prev;
            where->prev = next->prev;
            next->prev = node->prev;
            node->prev = wherePrev;
        }

        Struct_14058fb30_bucket* bucket = &self->buckets[index];
        if (bucket->first == self->head) {
            bucket->first = node;
            self->buckets[index].last = node;
        } else if (bucket->first == where) {
            bucket->first = node;
        } else {
            Struct_14058fb30_node* newLast = bucket->last->next;
            bucket->last = newLast;
            if (newLast != node)
                self->buckets[index].last = self->buckets[index].last->prev;
        }
        result = BSScatterTable_CheckLoadFactor(self);
    } while (node != lastNode);

    return result;
}
