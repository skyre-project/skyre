// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (chained scatter table insert with free-list and grow fallback; returns false on existing key)
// sub_14062b060: insert into a chained scatter table (32-bit key, 0x18-byte nodes, value copied via sub_140eb1040); true if inserted, false if the key exists
// Hash-map insert-or-find (32-bit key, 0x18-byte nodes); returns true if inserted, false if key exists.
#include "types/_nested.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14062b060_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062b060_candidate {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062b060_candidate) == 0x18, "Struct_14062b060_candidate layout");
}

namespace {
// Struct_14062b060_homeOfOccupant: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062b060_homeOfOccupant {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14062b060_homeOfOccupant) == 0x18, "Struct_14062b060_homeOfOccupant layout");
}

namespace {
// Struct_14062b060_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062b060_walk {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062b060_walk) == 0x18, "Struct_14062b060_walk layout");
}

namespace {
struct Struct_14062b060_freeSlot;
}

namespace {
// Struct_14062b060_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062b060_freeSlot {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long mappedName;           // 08  src: GUESS (medium)
    Struct_14062b060_freeSlot* nextNode;   // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14062b060_freeSlot) == 0x18, "Struct_14062b060_freeSlot layout");
}

namespace {
struct Struct_14062b060_bucket;
}

// Opaque_14062b060_valueSrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062b060_valueSrc;

namespace {
// Struct_14062b060_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062b060_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char mappedName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_14062b060_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062b060_bucket) == 0x18, "Struct_14062b060_bucket layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSScatterTable_Resize_2fa80(void* self);  // 14062fa80

namespace {
struct Pair16 {
    unsigned long long a, b;
};
}

extern "C" bool sub_14062b060(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned* keyPtr /* src: GUESS (medium) */, Opaque_14062b060_valueSrc* valueSrc /* src: GUESS (medium) */) {
    unsigned hashOfKey;  // src: GUESS (medium)
    unsigned newHash[14];  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
    Struct_14062b060_bucket* bucket;  // src: GUESS (medium)
    Struct_14062b060_bucket* node;  // src: GUESS (medium)
    Struct_14062b060_freeSlot* freeSlot;  // src: GUESS (medium)
    Struct_14062b060_candidate* candidate;  // src: GUESS (medium)
    Struct_14062b060_homeOfOccupant* homeOfOccupant;  // src: GUESS (medium)
    char* nextNode;  // src: GUESS (medium)
    Struct_14062b060_walk* walk;  // src: GUESS (medium)
    char* savedNext;  // src: GUESS (medium)
    char* savedNextFree;  // src: GUESS (medium)
    int hashVal;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    unsigned freeIdx;  // src: GUESS (medium)
    unsigned key;  // src: GUESS (high)

    BSCRC32_CRC_4Bytes(&hashOfKey, *keyPtr);
    hashVal = hashOfKey;
    for (;;) {
        buckets = (char*)self->entries;
        if (buckets) {
            mask = self->capacity - 1;
            bucket = (Struct_14062b060_bucket*)&((Struct_Holder_cap_el*)buckets)[(hashVal & (unsigned)mask)];
            if (bucket->next) {
                // Home bucket is occupied: scan the chain for the key first.
                key = *keyPtr;
                node = bucket;
                do {
                    if (node->key == key)
                        return false;  // key already present
                    node = node->next;
                } while ((char*)node != (char*)self->sentinel);
                // Key not found: take a node from the free list.
                freeCount = self->free;
                freeSlot = 0;
                if (!freeCount)
                    goto L13;  // no free nodes: grow the table and retry
                freeIdx = self->good;
                do {
                    freeIdx = mask & (freeIdx - 1);
                    self->good = freeIdx;
                    candidate = (Struct_14062b060_candidate*)&((Struct_Holder_cap_el*)buckets)[freeIdx];
                    if (candidate->next)
                        candidate = (Struct_14062b060_candidate*)freeSlot;
                    freeSlot = (Struct_14062b060_freeSlot*)candidate;
                } while (!candidate);
                self->free = freeCount - 1;
                // Relocate the occupant of the home bucket if it belongs elsewhere.
                BSCRC32_CRC_4Bytes(newHash, bucket->key);
                homeOfOccupant = (Struct_14062b060_homeOfOccupant*)&((Struct_Holder_cap_el*)buckets)[(newHash[0] & (unsigned)(self->capacity - 1))];
                if ((char*)bucket == (char*)homeOfOccupant) {
                    nextNode = (char*)bucket->next;
                    freeSlot->key = *keyPtr;
                    BSFixedString_ctor_b1040((void**)&freeSlot->mappedName, (void* const*)valueSrc);
                    *(char**)&freeSlot->nextNode = nextNode;
                    *(char**)&bucket->next = (char*)freeSlot;
                } else {
                    for (walk = (Struct_14062b060_walk*)homeOfOccupant->freeSlot; (char*)walk != (char*)bucket; walk = (Struct_14062b060_walk*)walk->next)
                        homeOfOccupant = (Struct_14062b060_homeOfOccupant*)walk;
                    *(Pair16*)freeSlot = *(Pair16*)bucket;
                    *(unsigned long long*)&freeSlot->nextNode = (unsigned long long)bucket->next;
                    homeOfOccupant->freeSlot = (char*)freeSlot;
                    savedNextFree = (char*)self->sentinel;
                    bucket->key = *keyPtr;
                    BSFixedString_ctor_b1040((void**)&bucket->mappedName, (void* const*)valueSrc);
                    *(char**)&bucket->next = savedNextFree;
                }
            } else {
                // Home bucket is empty: store the new entry directly.
                savedNext = (char*)self->sentinel;
                bucket->key = *keyPtr;
                BSFixedString_ctor_b1040((void**)&bucket->mappedName, (void* const*)valueSrc);
                *(char**)&bucket->next = savedNext;
                --*(int*)&self->free;
            }
            break;
        }
    L13:
        BSScatterTable_Resize_2fa80(self);  // grow/rehash, then loop to retry
    }
    return true;
}
