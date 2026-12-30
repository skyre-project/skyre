// name: HashMap::InsertOrAssign  // src: GUESS (confidence: medium) (insert-or-assign into chained hash map, grows on full)
// sub_140766180 -- insert-or-assign into an open-hashed (chained-in-place, 0x18-byte nodes) map: key *a2, value *a3.
// Grows via sub_1407711e0 when no free node remains. Always returns 1.
#include "record_of.h"
#include "types/_nested.h"
#include <xmmintrin.h>
#include "skd_ints.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140766180_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140766180_node_2 {
    unsigned char _pad_0[0x4];
    unsigned char mapped[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140766180_node_2) == 0x8, "Struct_140766180_node_2 layout");
}

namespace {
// Struct_140766180_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140766180_candidate {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140766180_candidate) == 0x18, "Struct_140766180_candidate layout");
}

namespace {
// Struct_140766180_homeBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140766180_homeBucket {
    unsigned char _pad_0[0x10];
    long long freeNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140766180_homeBucket) == 0x18, "Struct_140766180_homeBucket layout");
}

namespace {
// Struct_140766180_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140766180_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140766180_node) == 0x18, "Struct_140766180_node layout");
}

namespace {
// Struct_140766180_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140766180_freeNode {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    long long nextLink;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140766180_freeNode) == 0x18, "Struct_140766180_freeNode layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void*, unsigned long long);  // 140ce2570
extern "C" void sub_1407711e0(void*);

extern "C" char sub_140766180(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, s64* value /* src: GUESS (medium) */) {
    int hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *key);  // CRC32Calculator::Hash32 of the key
    int bucketHash = hash;  // src: GUESS (medium)
    for (;;) {
        char* nodes = (char*)map->entries;  // src: GUESS (medium)
        if (nodes) {
            int mask = map->capacity - 1;  // src: GUESS (medium)
            Struct_140766180_node_2* bucket = (Struct_140766180_node_2*)&((Struct_Holder_cap_el*)nodes)[(unsigned)(bucketHash & (unsigned)mask)];  // src: GUESS (medium)
            if (*(long long*)&((HashTableSlot*)bucket)->next) {
                Struct_140766180_node* node = (Struct_140766180_node*)bucket;  // src: GUESS (medium)
                do {
                    if (node->key == *key) {
                        *(long long*)((Struct_140766180_node_2*)node)->mapped = *value;
                        return 1;
                    }
                    node = (Struct_140766180_node*)node->next;
                } while ((char*)node != (char*)map->sentinel);
                int freeCount = map->free;  // src: GUESS (medium)
                Struct_140766180_freeNode* freeNode = 0;  // src: GUESS (medium)
                if (!freeCount) goto grow;
                unsigned freeIndex = map->good;  // src: GUESS (medium)
                Struct_140766180_candidate* candidate;  // src: GUESS (medium)
                do {
                    freeIndex = mask & (freeIndex - 1);
                    map->good = freeIndex;
                    candidate = (Struct_140766180_candidate*)&((Struct_Holder_cap_el*)nodes)[freeIndex];
                    if (candidate->next) candidate = (Struct_140766180_candidate*)freeNode;
                    freeNode = (Struct_140766180_freeNode*)candidate;
                } while (!candidate);
                map->free = freeCount - 1;
                if (!freeNode) goto grow;
                int scratchHash[14];  // src: GUESS (low)
                BSCRC32_CRC_4Bytes(scratchHash, *(unsigned*)bucket);
                Struct_140766180_homeBucket* homeBucket = (Struct_140766180_homeBucket*)&((Struct_Holder_cap_el*)nodes)[(unsigned)(scratchHash[0] & (unsigned)(map->capacity - 1))];  // src: GUESS (low)
                if ((char*)bucket == (char*)homeBucket) {
                    long long nextLink = *(long long*)&((HashTableSlot*)bucket)->next;  // src: GUESS (low)
                    freeNode->key = *key;
                    *(long long*)((Struct_140766180_node_2*)freeNode)->mapped = *value;
                    freeNode->nextLink = nextLink;
                    *(long long*)&((HashTableSlot*)bucket)->next = (long long)freeNode;
                } else {
                    Struct_140766180_freeNode* walk;  // src: GUESS (low)
                    for (walk = (Struct_140766180_freeNode*)homeBucket->freeNode; (unsigned*)walk != (unsigned*)bucket; walk = (Struct_140766180_freeNode*)walk->nextLink) homeBucket = (Struct_140766180_homeBucket*)walk;
                    *(__m128*)freeNode = *(__m128*)bucket;
                    freeNode->nextLink = *(long long*)&((HashTableSlot*)bucket)->next;
                    homeBucket->freeNode = (long long)freeNode;
                    long long headLink = (long long)map->sentinel;  // src: GUESS (low)
                    *(unsigned*)bucket = *key;
                    *(long long*)bucket->mapped = *value;
                    *(long long*)&((HashTableSlot*)bucket)->next = headLink;
                }
            } else {
                long long oldHead = (long long)map->sentinel;  // src: GUESS (low)
                *(unsigned*)bucket = *key;
                *(long long*)bucket->mapped = *value;
                *(long long*)&((HashTableSlot*)bucket)->next = oldHead;
                --*(int*)&map->free;
            }
            return 1;
        }
    grow:  // no free node: grow the table, then retry
        sub_1407711e0(map);
    }
}
