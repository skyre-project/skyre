// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (hash-bucket insert with free-slot cursor scan, displaced-node relocation, replace-on-existing-key, g)
// Hash-map insert/replace (key -> 16-byte value) with free-slot relocation; returns 1.
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1407664b0_home: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407664b0_home {
    unsigned char _pad_0[0x10];
    unsigned char upperHalf[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1407664b0_home) == 0x18, "Struct_1407664b0_home layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSScatterTable_Resize_716e0(void* self);  // 1407716e0

namespace {
struct Node {
    unsigned long long key;
    unsigned v[4];
    Node* next;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_1407664b0(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (high) */, unsigned* value /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (high) out-param of sub_140ce25f0
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    unsigned hash = keyHash;  // src: GUESS (medium)
    Node* buckets;  // src: GUESS (medium) bucket array at map+0x20
top:
    buckets = (Node*)map->entries;
    if (!buckets) {
        BSScatterTable_Resize_716e0(map);  // grow/rehash when no bucket array yet
        goto top;
    }
    int mask = map->capacity - 1;  // src: GUESS (medium) bucketCount - 1
    Node* home = buckets + (hash & (unsigned)mask);  // src: GUESS (medium) home bucket of key
    if (home->next) {
        Node* chainNode = buckets + (hash & (unsigned)(map->capacity - 1));  // src: GUESS (medium) chain walker
        do {
            if (chainNode->key == *key) {
                // key already present: overwrite its value in place
                _mm_storeu_si128((__m128i*)&chainNode->v, _mm_loadu_si128((const __m128i*)value));  // src: GUESS (confidence: medium) (read off the code: member Node)
                return 1;
            }
            chainNode = chainNode->next;
        } while (chainNode != (Node*)map->sentinel);
        int freeCount = map->free;  // src: GUESS (medium) free-slot count
        Node* freeNode = 0;  // src: GUESS (medium) free node found by cursor scan
        if (!freeCount) {
            BSScatterTable_Resize_716e0(map);  // no free slots: grow and retry
            goto top;
        }
        unsigned unsignedMask = mask;  // src: GUESS (low)
        unsigned cursor = map->good;  // src: GUESS (medium) free-slot cursor
        Node* candidate;  // src: GUESS (low)
        do {
            candidate = buckets + (unsignedMask & (cursor - 1));
            cursor = unsignedMask & (cursor - 1);
            map->good = cursor;
            if (candidate->next)
                candidate = freeNode;
            freeNode = candidate;
        } while (!candidate);
        map->free = freeCount - 1;
        unsigned homeHash;  // src: GUESS (medium) hash of the displaced node's key
        BSCRC32_CRC_8Bytes(&homeHash, home->key);
        Node* displacedHomeBucket = buckets + (homeHash & (unsigned)(map->capacity - 1));  // src: GUESS (medium) home bucket of the displaced node
        if (home == displacedHomeBucket) {
            // occupant belongs to this chain: link the new node in right after home
            Node* oldNext = home->next;  // src: GUESS (low)
            freeNode->key = *key;
            freeNode->v[0] = value[0];
            freeNode->v[1] = value[1];
            freeNode->v[2] = value[2];
            freeNode->v[3] = value[3];
            freeNode->next = oldNext;
            home->next = freeNode;
        } else {
            // occupant is foreign to this bucket: move it to the free node and take its slot
            Node* walker;  // src: GUESS (medium)
            for (walker = displacedHomeBucket->next; walker != home; walker = walker->next)
                displacedHomeBucket = walker;
            __m128i firstHalf = _mm_loadu_si128((const __m128i*)home);
            __m128i secondHalf = _mm_loadu_si128((const __m128i*)((Struct_1407664b0_home*)home)->upperHalf);
            _mm_storeu_si128((__m128i*)freeNode, firstHalf);
            _mm_storeu_si128((__m128i*)&freeNode->v[2], secondHalf);  // src: GUESS (confidence: medium) (read off the code: member Node)
            displacedHomeBucket->next = freeNode;
            Node* endNode = (Node*)map->sentinel;  // src: GUESS (medium) sentinel/tail
            home->key = *key;
            home->v[0] = value[0];
            home->v[1] = value[1];
            home->v[2] = value[2];
            home->v[3] = value[3];
            home->next = endNode;
        }
    } else {
        // empty home bucket: store the entry directly
        Node* head = (Node*)map->sentinel;  // src: GUESS (medium) sentinel/tail
        home->key = *key;
        home->v[0] = value[0];
        home->v[1] = value[1];
        home->v[2] = value[2];
        home->v[3] = value[3];
        home->next = head;
        --*(int*)&map->free;
    }
    return 1;
}
