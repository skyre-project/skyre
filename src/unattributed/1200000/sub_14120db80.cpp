// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (clone of named BSTHashMap::Insert; hashes key, probes bucket chain, updates or inserts with free-slo)
// sub_14120db80: cloned from sub_1405644c0 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/_nested.h"
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14120db80_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120db80_cand {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120db80_cand) == 0x18, "Struct_14120db80_cand layout");
}

namespace {
// Struct_14120db80_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120db80_prev {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120db80_prev) == 0x18, "Struct_14120db80_prev layout");
}

namespace {
// Struct_14120db80_scan: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120db80_scan {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120db80_scan) == 0x18, "Struct_14120db80_scan layout");
}

namespace {
struct Struct_14120db80_cur;
struct Struct_14120db80_bucket;
}

// Opaque_14120db80_map: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14120db80_map;

namespace {
// Struct_14120db80_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120db80_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    Struct_14120db80_bucket* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120db80_bucket) == 0x18, "Struct_14120db80_bucket layout");
}

namespace {
// Struct_14120db80_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120db80_cur {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    Struct_14120db80_cur* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120db80_cur) == 0x18, "Struct_14120db80_cur layout");
}

// CRC32Calculator::SizeOf64 (hashes the key)
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Resize_0df60(void* self);  // 14120df60

extern "C" char sub_14120db80(Opaque_14120db80_map* map /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    clib::BSTScatterTableBody* self = (clib::BSTScatterTableBody*)map;
    unsigned hashOut[4];  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    char* entries;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    Struct_14120db80_bucket* bucket;  // src: GUESS (medium)
    Struct_14120db80_cur* cur;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Struct_14120db80_bucket* freeSlot;  // src: GUESS (medium)
    unsigned freeIdx;  // src: GUESS (medium)
    Struct_14120db80_cand* cand;  // src: GUESS (medium)
    Struct_14120db80_prev* prev;  // src: GUESS (medium)
    Struct_14120db80_scan* scan;  // src: GUESS (medium)
    char* head;  // src: GUESS (medium)
    char* headNext;  // src: GUESS (medium)
    unsigned long long savedNext;  // src: GUESS (medium)

    BSCRC32_CRC_8Bytes(&map, *key);
    hash = *(unsigned*)&map;
retry:
    for (;;) {
        entries = (char*)self->entries;
        if (entries)
            break;
        BSTScatterTable_Resize_0df60(self);
    }
    mask = (int)self->capacity - 1;
    bucket = (Struct_14120db80_bucket*)&((Struct_Holder_cap_el*)entries)[(hash & (unsigned)mask)];
    if (bucket->next) {
        // Bucket occupied: look for an existing key first (update in place)
        cur = (Struct_14120db80_cur*)&((Struct_Holder_cap_el*)entries)[(hash & (unsigned)((int)self->capacity - 1))];
        do {
            if (cur->key == *key) {
                cur->unk08 = *value;
                return 1;
            }
            cur = cur->next;
        } while ((char*)cur != (char*)self->sentinel);
        freeCount = self->free;
        freeSlot = 0;
        if (!freeCount) {
            BSTScatterTable_Resize_0df60(self);
            goto retry;
        }
        // Find a free slot, scanning downward from the cursor
        freeIdx = self->good;
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            self->good = freeIdx;
            cand = (Struct_14120db80_cand*)&((Struct_Holder_cap_el*)entries)[freeIdx];
            if (cand->next)
                cand = (Struct_14120db80_cand*)freeSlot;
            freeSlot = (Struct_14120db80_bucket*)cand;
        } while (!cand);
        self->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(hashOut, bucket->key);
        prev = (Struct_14120db80_prev*)&((Struct_Holder_cap_el*)entries)[(hashOut[0] & (unsigned)((int)self->capacity - 1))];
        if ((char*)bucket == (char*)prev) {
            // Occupant sits in its home bucket: chain the new node behind it
            savedNext = (unsigned long long)bucket->next;
            freeSlot->key = *key;
            freeSlot->unk08 = *value;
            *(unsigned long long*)&freeSlot->next = savedNext;
            bucket->next = freeSlot;
        } else {
            // Occupant is displaced: move it to the free slot and take its bucket
            for (scan = (Struct_14120db80_scan*)prev->next; (char*)scan != (char*)bucket; scan = (Struct_14120db80_scan*)scan->next)
                prev = (Struct_14120db80_prev*)scan;
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((const __m128i*)bucket));
            freeSlot->next = bucket->next;
            prev->next = (char*)freeSlot;
            head = (char*)self->sentinel;
            bucket->key = *key;
            bucket->unk08 = *value;
            *(char**)&bucket->next = head;
        }
    } else {
        // Bucket empty: write the entry directly
        headNext = (char*)self->sentinel;
        bucket->key = *key;
        bucket->unk08 = *value;
        *(char**)&bucket->next = headNext;
        --*(int*)&self->free;
    }
    return 1;
}
