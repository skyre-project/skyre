// name: HashMap_u16_u8::InsertOrUpdate  // src: GUESS (confidence: low) (chained buckets keyed by u16, value u8)
// Chained hash table insert/update: u16 key -> u8 value; returns true.
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_14023fc90_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023fc90_candidate {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023fc90_candidate) == 0x10, "Struct_14023fc90_candidate layout");
}

namespace {
// Struct_14023fc90_home: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023fc90_home {
    unsigned char _pad_0[0x8];
    char* freeSlot;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14023fc90_home) == 0x10, "Struct_14023fc90_home layout");
}

namespace {
// Struct_14023fc90_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023fc90_walk {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023fc90_walk) == 0x10, "Struct_14023fc90_walk layout");
}

namespace {
struct Struct_14023fc90_freeSlot;
}

namespace {
// Struct_14023fc90_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023fc90_freeSlot {
    unsigned short key;               // 00  src: GUESS (medium)
    unsigned char unk02;                // 02
    unsigned char _pad_3[0x5];
    Struct_14023fc90_freeSlot* next;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14023fc90_freeSlot) == 0x10, "Struct_14023fc90_freeSlot layout");
}

namespace {
// Struct_14023fc90_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023fc90_value {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14023fc90_value) == 0x8, "Struct_14023fc90_value layout");
}

namespace {
// Struct_14023fc90_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14023fc90_bucket {
    unsigned short key;               // 00  src: GUESS (medium)
    unsigned char unk02;                // 02
    unsigned char _pad_3[0x5];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023fc90_bucket) == 0x10, "Struct_14023fc90_bucket layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSScatterTable_Grow_41d10(void* self);  // 140241d10

extern "C" char sub_14023fc90(clib::BSTScatterTableBody* table /* src: GUESS (low) */, unsigned short* key /* src: GUESS (medium) */, Struct_14023fc90_value* value /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium) (hash of key, filled by sub_140ce2570)
    unsigned newHash;  // src: GUESS (medium) (hash of the key being displaced)
    BSCRC32_CRC_4Bytes(&hash, *key);
    unsigned bucketHash = hash;  // src: GUESS (medium) (hash used for the bucket index)
    for (;;) {
        char* buckets = (char*)table->entries;  // src: GUESS (medium) (bucket array base)
        if (!buckets) {
            BSScatterTable_Grow_41d10(table);
            continue;
        }  // no bucket array yet: grow, then retry
        int mask = table->capacity - 1;  // src: GUESS (medium) (bucket count minus one)
        Struct_14023fc90_bucket* bucket = (Struct_14023fc90_bucket*)&((Struct_TES_interiorCell_el_2*)buckets)[(unsigned long long)(bucketHash & (unsigned)mask)];  // src: GUESS (medium) (home bucket)
        if (bucket->next) {
            // Bucket is occupied: search its chain for an existing key first.
            Struct_14023fc90_bucket* node = bucket;  // src: GUESS (medium) (chain walker)
            do {
                if (node->key == *key) {
                    node->unk02 = value->unk00;
                    return 1;
                }
                node = (Struct_14023fc90_bucket*)node->next;
            } while ((char*)node != (char*)table->sentinel);
            int freeCount = table->free;  // src: GUESS (medium) (free-slot count)
            Struct_14023fc90_freeSlot* freeSlot = 0;  // src: GUESS (medium) (free slot found by scan)
            if (!freeCount) {
                BSScatterTable_Grow_41d10(table);
                continue;
            }  // no free slots: grow, then retry
            int freeIdx = table->good;  // src: GUESS (medium) (free-slot cursor)
            Struct_14023fc90_candidate* candidate;  // src: GUESS (medium) (candidate free slot)
            do {
                candidate = (Struct_14023fc90_candidate*)&((Struct_TES_interiorCell_el_2*)buckets)[(unsigned long long)(mask & (unsigned)(freeIdx - 1))];
                freeIdx = mask & (freeIdx - 1);
                table->good = freeIdx;
                if (candidate->next) candidate = (Struct_14023fc90_candidate*)freeSlot;
                freeSlot = (Struct_14023fc90_freeSlot*)candidate;
            } while (!candidate);
            table->free = freeCount - 1;
            BSCRC32_CRC_4Bytes(&newHash, bucket->key);
            Struct_14023fc90_home* home = (Struct_14023fc90_home*)&((Struct_TES_interiorCell_el_2*)buckets)[(unsigned long long)(newHash & (unsigned)(table->capacity - 1))];  // src: GUESS (medium) (home bucket of displaced key)
            if ((char*)bucket == (char*)home) {
                // Displaced key sits in its own home bucket: chain the new node right after it.
                unsigned long long savedNext = (unsigned long long)bucket->next;  // src: GUESS (medium) (saved chain link)
                freeSlot->key = *key;
                freeSlot->unk02 = value->unk00;
                *(unsigned long long*)&freeSlot->next = savedNext;
                bucket->next = freeSlot;
            } else {
                // Displaced key is out of place: move it to the free slot and take its bucket.
                Struct_14023fc90_walk* walk = (Struct_14023fc90_walk*)home->freeSlot;  // src: GUESS (medium) (walks chain to predecessor)
                while ((char*)walk != (char*)bucket) {
                    home = (Struct_14023fc90_home*)walk;
                    walk = (Struct_14023fc90_walk*)walk->next;
                }
                _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((__m128i*)bucket));
                home->freeSlot = (char*)freeSlot;
                Struct_14023fc90_freeSlot* oldHead = (Struct_14023fc90_freeSlot*)*(char**)&table->sentinel;  // src: GUESS (medium) (previous chain head)
                bucket->key = *key;
                bucket->unk02 = value->unk00;
                bucket->next = oldHead;
            }
            return 1;
        } else {
            // Empty bucket: store the entry directly.
            bucket->key = *key;
            bucket->unk02 = value->unk00;
            bucket->next = table->sentinel;
            --*(int*)&table->free;
        }
        return 1;
    }
}
