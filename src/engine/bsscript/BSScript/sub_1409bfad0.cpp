// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (find-or-insert with chain relocation, grow-and-retry on full table, 0x30-byte nodes)
// sub_1409bfad0: hash-table find-or-insert with bucket relocation (0x30-byte nodes)
#include "types/Struct_1409bfad0.h"
#include "types/_nested.h"
#include "array_element.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409bfad0_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bfad0_cand {
    unsigned char _pad_0[0x28];
    void* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bfad0_cand) == 0x30, "Struct_1409bfad0_cand layout");
}

namespace {
// Struct_1409bfad0_home: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bfad0_home {
    unsigned char _pad_0[0x28];
    char* freeSlot;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1409bfad0_home) == 0x30, "Struct_1409bfad0_home layout");
}

namespace {
// Struct_1409bfad0_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bfad0_walk {
    unsigned char _pad_0[0x28];
    char* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bfad0_walk) == 0x30, "Struct_1409bfad0_walk layout");
}

// Opaque_1409bfad0_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409bfad0_value;

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* sub_1409c01e0(void* dst, void* src);
extern "C" volatile long* BSScript_CopyTaggedValue(void* node, void* next, void* keyp, void* valp);  // 1409c0d30
extern "C" void BSScatterTable_Resize_c1660(void* self);  // 1409c1660

extern "C" char sub_1409bfad0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, Opaque_1409bfad0_value* value /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (low)
    char* buckets;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    Struct_1409bfad0* bucket;  // src: GUESS (medium)
    Struct_1409bfad0* node;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (low)
    Struct_1409bfad0* freeSlot;  // src: GUESS (low)
    unsigned freeIdx;  // src: GUESS (low)
    Struct_1409bfad0_cand* cand;  // src: GUESS (low)
    Struct_1409bfad0_home* home;  // src: GUESS (low)
    Struct_1409bfad0_walk* walk;  // src: GUESS (low)
    unsigned hash2;  // src: GUESS (low)

    BSCRC32_CRC_8Bytes(&hash, *key);
    for (;;) {
        // buckets are allocated lazily; keep resizing until they exist
        buckets = (char*)self->entries;
        if (buckets)
            break;
        BSScatterTable_Resize_c1660(self);
    }
    mask = self->capacity - 1;
    bucket = ARRAY_ELEMENT(Struct_1409bfad0, buckets, (hash & (unsigned)mask));
    node = bucket;
    if (bucket->next) {
        // walk the chain at this bucket looking for an existing key
        do {
            if (node->key == *key) {
                sub_1409c01e0(&node->unk08, value);
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)self->sentinel);
        freeCount = self->free;
        freeSlot = 0;
        if (!freeCount)
            goto relocate;
        // find a free slot by scanning backwards from the free index
        freeIdx = self->good;
        do {
            freeIdx = mask & (freeIdx - 1);
            self->good = freeIdx;
            cand = (Struct_1409bfad0_cand*)ARRAY_ELEMENT(Struct_1409bfad0, buckets, freeIdx);
            if (cand->next)
                cand = (Struct_1409bfad0_cand*)freeSlot;
            freeSlot = (Struct_1409bfad0*)cand;
        } while (!cand);
        self->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(&hash2, bucket->key);
        home = (Struct_1409bfad0_home*)ARRAY_ELEMENT(Struct_1409bfad0, buckets, (hash2 & (unsigned)(self->capacity - 1)));
        if ((char*)bucket == (char*)home) {
            BSScript_CopyTaggedValue(freeSlot, bucket->next, key, value);
            bucket->next = freeSlot;
        } else {
            // occupant belongs to another chain: move it to the free slot and relink
            for (walk = (Struct_1409bfad0_walk*)home->freeSlot; (char*)walk != (char*)bucket; walk = (Struct_1409bfad0_walk*)walk->next)
                home = (Struct_1409bfad0_home*)walk;
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((const __m128i*)bucket));
            _mm_storeu_si128((__m128i*)&freeSlot->scriptObject, _mm_loadu_si128((const __m128i*)&bucket->scriptObject));
            _mm_storeu_si128((__m128i*)&freeSlot->unk20, _mm_loadu_si128((const __m128i*)&bucket->unk20));
            *(void**)&home->freeSlot = freeSlot;
            BSScript_CopyTaggedValue(bucket, self->sentinel, key, value);
        }
    } else {
        BSScript_CopyTaggedValue(bucket, self->sentinel, key, value);
        --*(int*)&self->free;
    }
    return 1;

relocate:
    // no free slot left: grow the table and retry the insert
    BSScatterTable_Resize_c1660(self);
    return sub_1409bfad0(self, key, value);
}
