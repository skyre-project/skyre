// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-update on 24-byte chained nodes, free-slot scan from cursor, Brent relocation, grow call o)
// sub_1407a6be0: chained hash map insert-or-update (24-byte nodes: key u32 @0, value u64 @8,
// next @0x10; map header: mask+1 @4, free count @8, free cursor @0xC, sentinel @0x10, slots @0x618).
// Brent-style relocation of a colliding node out of its non-home slot. Always returns true.
#include "types/Struct_1407a6be0.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1407a6be0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a6be0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a6be0_candidate) == 0x18, "Struct_1407a6be0_candidate layout");
}

namespace {
// Struct_1407a6be0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a6be0_prev {
    unsigned char _pad_0[0x10];
    char* freeNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1407a6be0_prev) == 0x18, "Struct_1407a6be0_prev layout");
}

namespace {
// Struct_1407a6be0_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a6be0_walk {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a6be0_walk) == 0x18, "Struct_1407a6be0_walk layout");
}

namespace {
struct Struct_1407a6be0_cursor;
struct Struct_1407a6be0_freeNode;
}

namespace {
// Struct_1407a6be0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a6be0_cursor {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    Struct_1407a6be0_cursor* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a6be0_cursor) == 0x18, "Struct_1407a6be0_cursor layout");
}

namespace {
// Struct_1407a6be0_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a6be0_freeNode {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    Struct_1407a6be0_freeNode* next;   // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a6be0_freeNode) == 0x18, "Struct_1407a6be0_freeNode layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSTHashMap_Rehash_a6ed0(Struct_1407a6be0* self);  // 1407a6ed0

extern "C" char sub_1407a6be0(Struct_1407a6be0* self /* src: GUESS (medium) map header */, unsigned* key /* src: GUESS (medium) key pointer */, u64* value /* src: GUESS (medium) value pointer */) {
    unsigned hashOut;  // src: GUESS (medium) hash output slot
    unsigned homeHash;  // src: GUESS (medium) hash of colliding node's key
    char* nodes;  // src: GUESS (medium) slot array base @0x618
    BSCRC32_CRC_4Bytes(&hashOut, *key);
    unsigned hash = hashOut;  // src: GUESS (medium) hash of inserted key
    for (;;) {
        nodes = (char*)self->entries;
        if (nodes)
            break;
    LABEL_13:
        // no slot array or no free node: grow/rehash the table, then retry
        BSTHashMap_Rehash_a6ed0(self);
    }
    unsigned mask = self->capacity - 1;  // src: GUESS (high) bucket count minus one
    Struct_1407a6be0_freeNode* homeNode = (Struct_1407a6be0_freeNode*)(nodes + 0x18ULL * (hash & mask));  // src: GUESS (medium) home slot for key
    if (homeNode->next) {
        Struct_1407a6be0_cursor* cursor = (Struct_1407a6be0_cursor*)(nodes + 0x18ULL * (hash & (self->capacity - 1)));  // src: GUESS (medium) chain walk cursor
        do {
            if (cursor->key == *key) {
                cursor->unk08 = *value;
                return 1;
            }
            cursor = cursor->next;
        } while ((char*)cursor != (char*)self->sentinel);
        int freeCount = self->freeCount;  // src: GUESS (medium) free node count
        Struct_1407a6be0_freeNode* freeNode = 0;  // src: GUESS (medium) free node found by cursor scan
        if (!freeCount)
            goto LABEL_13;
        unsigned freeCursor = self->freeIndex;  // src: GUESS (medium) free slot scan index
        do {
            freeCursor = mask & (freeCursor - 1);
            self->freeIndex = freeCursor;
            Struct_1407a6be0_candidate* candidate = (Struct_1407a6be0_candidate*)(nodes + 0x18ULL * freeCursor);  // src: GUESS (medium) free slot candidate
            if (candidate->next)
                candidate = (Struct_1407a6be0_candidate*)freeNode;
            freeNode = (Struct_1407a6be0_freeNode*)candidate;
        } while (!freeNode);
        self->freeCount = freeCount - 1;
        BSCRC32_CRC_4Bytes(&homeHash, homeNode->key);
        Struct_1407a6be0_prev* prev = (Struct_1407a6be0_prev*)(nodes + 0x18ULL * (homeHash & (self->capacity - 1)));  // src: GUESS (medium) predecessor walk start
        if ((char*)homeNode == (char*)prev) {
            Struct_1407a6be0_freeNode* savedNext = homeNode->next;  // src: GUESS (medium) saved chain link [retyped savedNext -> Struct_1407a6be0_freeNode: GUESS (confidence: low), read off the code]
            freeNode->key = *key;
            freeNode->unk08 = *value;
            freeNode->next = savedNext;
            homeNode->next = freeNode;
        } else {
            Struct_1407a6be0_walk* walk;  // src: GUESS (medium) chain walk to predecessor
            for (walk = (Struct_1407a6be0_walk*)prev->freeNode; (char*)walk != (char*)homeNode; walk = (Struct_1407a6be0_walk*)walk->next)
                prev = (Struct_1407a6be0_prev*)walk;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((__m128i*)homeNode));
            freeNode->next = homeNode->next;
            prev->freeNode = (char*)freeNode;
            char* sentinel = (char*)self->sentinel;  // src: GUESS (medium) chain end sentinel
            homeNode->key = *key;
            homeNode->unk08 = *value;
            *(char**)&homeNode->next = sentinel;
        }
    } else {
        unsigned long long sentinelLink = self->sentinel;  // src: GUESS (medium) chain end sentinel
        homeNode->key = *key;
        homeNode->unk08 = *value;
        *(unsigned long long*)&homeNode->next = sentinelLink;
        --*(int*)&self->freeCount;
    }
    return 1;
}
