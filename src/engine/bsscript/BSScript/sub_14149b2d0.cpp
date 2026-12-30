// name: ErrorLogger::CounterMap::Insert  // src: GUESS (confidence: medium) (insert-or-update of key to {c0,c1,c2} in chained table; calls CounterMap::Grow on full)
// sub_14149b2d0 -- ErrorLogger counter-map set: insert-or-update key -> {u32 c0, c1, c2} in a chained scatter table
// (this: +4 capacity, +8 free count, +0xC free cursor, +0x10 end sentinel, +0x20 buckets; node stride 0x18 =
// {u32 key; 12-byte value @+4; next @+0x10}; hash sub_140ce2570). Existing key -> overwrite value. Empty home bucket ->
// claim it. Occupied home: take a free node by scanning down from the cursor; if the occupant is in its own chain's
// head position the new node is chained after it, else the occupant is moved out and the new entry takes the slot.
// Table full -> grow/rehash with sub_14149ba10 and retry. Always returns 1. 4th arg is an unused pass-through.
#include "types/_nested.h"
#include "pex1_common.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14149b2d0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149b2d0_node {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14149b2d0_node) == 0x8, "Struct_14149b2d0_node layout");
}

namespace {
// Struct_14149b2d0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149b2d0_candidate {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14149b2d0_candidate) == 0x18, "Struct_14149b2d0_candidate layout");
}

namespace {
// Struct_14149b2d0_occupantHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149b2d0_occupantHead {
    unsigned char _pad_0[0x10];
    char* freeNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14149b2d0_occupantHead) == 0x18, "Struct_14149b2d0_occupantHead layout");
}

namespace {
// Struct_14149b2d0_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149b2d0_walk {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14149b2d0_walk) == 0x18, "Struct_14149b2d0_walk layout");
}

namespace {
struct Struct_14149b2d0_freeNode;
}

// Opaque_14149b2d0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14149b2d0_unused;

namespace {
// Struct_14149b2d0_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149b2d0_freeNode {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
    unsigned int unk0C;                 // 0C
    Struct_14149b2d0_freeNode* next;   // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14149b2d0_freeNode) == 0x18, "Struct_14149b2d0_freeNode layout");
}

namespace {
// Struct_14149b2d0_val: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14149b2d0_val {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14149b2d0_val) == 0x10, "Struct_14149b2d0_val layout");
}

namespace {
// Struct_14149b2d0_homeBucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14149b2d0_homeBucket {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned char unk04[0x8];           // 04
    unsigned int unk0C;                 // 0C
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14149b2d0_homeBucket) == 0x18, "Struct_14149b2d0_homeBucket layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);  // 140ce2570
extern "C" void ErrorLogger_CounterMap_Grow(void*);  // 14149ba10

extern "C" bool sub_14149b2d0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, unsigned* key, Struct_14149b2d0_val* val, Opaque_14149b2d0_unused* unused) {
    unsigned keyHash;  // src: GUESS (high) hash of key
    BSCRC32_CRC_4Bytes(&keyHash, *key);
    unsigned long long keyHashWide = keyHash;  // src: GUESS (medium) widened hash for bucket index
    char* buckets;  // src: GUESS (high) bucket array at +0x20
    for (;;) {
        buckets = (char*)table->entries;
        if (buckets) break;
    grow:
        ErrorLogger_CounterMap_Grow(table);  // rehash when no buckets or table full
    }
    unsigned bucketMask = table->capacity - 1;  // src: GUESS (high) capacity - 1
    Struct_14149b2d0_homeBucket* homeBucket = (Struct_14149b2d0_homeBucket*)&((Struct_Holder_cap_el*)buckets)[(unsigned long long)(keyHashWide & bucketMask)];  // src: GUESS (high)
    if (homeBucket->next) {
        Struct_14149b2d0_freeNode* node = (Struct_14149b2d0_freeNode*)homeBucket;  // src: GUESS (medium) chain walk for existing key
        do {
            if (node->key == *key) {
                *(unsigned long long*)((Struct_14149b2d0_node*)node)->unk04 = val->unk00;
                node->unk0C = val->unk08;
                return true;
            }
            node = node->next;
        } while ((char*)node != (char*)table->sentinel);
        unsigned freeCount = table->free;  // src: GUESS (high) free node count
        Struct_14149b2d0_freeNode* freeNode = 0;  // src: GUESS (medium) free slot found by scan
        if (!freeCount) goto grow;
        unsigned freeCursor = table->good;  // src: GUESS (high) scan cursor
        Struct_14149b2d0_candidate* candidate;  // src: GUESS (medium) current scan candidate
        do {
            freeCursor = bucketMask & (freeCursor - 1);
            table->good = freeCursor;
            candidate = (Struct_14149b2d0_candidate*)&((Struct_Holder_cap_el*)buckets)[(unsigned long long)freeCursor];
            if (candidate->next) candidate = (Struct_14149b2d0_candidate*)freeNode;
            freeNode = (Struct_14149b2d0_freeNode*)candidate;
        } while (!candidate);
        table->free = freeCount - 1;
        unsigned occupantHash;  // src: GUESS (medium) hash of occupant key
        BSCRC32_CRC_4Bytes(&occupantHash, homeBucket->key);
        Struct_14149b2d0_occupantHead* occupantHead = (Struct_14149b2d0_occupantHead*)&((Struct_Holder_cap_el*)buckets)[(unsigned long long)((table->capacity - 1) & occupantHash)];  // src: GUESS (medium) head of occupant's chain
        if ((char*)homeBucket == (char*)occupantHead) {
            char* nextNode = (char*)homeBucket->next;  // src: GUESS (medium) saved chain link
            freeNode->key = *key;
            *(unsigned long long*)((Struct_14149b2d0_node*)freeNode)->unk04 = val->unk00;
            freeNode->unk0C = val->unk08;
            *(char**)&freeNode->next = nextNode;
            homeBucket->next = freeNode;
        } else {
            Struct_14149b2d0_walk* walk = (Struct_14149b2d0_walk*)occupantHead->freeNode;  // src: GUESS (medium) walk to predecessor of home
            while ((char*)walk != (char*)homeBucket) {
                occupantHead = (Struct_14149b2d0_occupantHead*)walk;
                walk = (Struct_14149b2d0_walk*)walk->next;
            }
            *(__m128i*)freeNode = *(__m128i*)homeBucket;  // move occupant out to free node
            *(unsigned long long*)&freeNode->next = (unsigned long long)homeBucket->next;
            occupantHead->freeNode = (char*)freeNode;
            char* endSentinel = (char*)table->sentinel;  // src: GUESS (high) end sentinel
            homeBucket->key = *key;
            (*(unsigned long long*)&homeBucket->unk04) = val->unk00;
            homeBucket->unk0C = val->unk08;
            homeBucket->next = endSentinel;
        }
    } else {
        char* endSentinel = (char*)table->sentinel;  // src: GUESS (high) end sentinel
        homeBucket->key = *key;
        (*(unsigned long long*)&homeBucket->unk04) = val->unk00;
        homeBucket->unk0C = val->unk08;
        homeBucket->next = endSentinel;
        --table->free;
    }
    return true;
}
