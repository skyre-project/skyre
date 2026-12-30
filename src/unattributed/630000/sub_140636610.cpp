// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (CRC32-hashed uint64 key, chained buckets with free-slot scan from the end, insert-or-update returnin)
// Hash-table insert-or-update (key -> 24-byte value) with chained entries, rehash/free-slot relocation.
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_140636610_freeSlot_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140636610_freeSlot_3 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    double unk18;                       // 18
};
static_assert(sizeof(Struct_140636610_freeSlot_3) == 0x20, "Struct_140636610_freeSlot_3 layout");
}

namespace {
// Struct_140636610_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140636610_value {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_140636610_value) == 0x18, "Struct_140636610_value layout");
}

namespace {
// Struct_140636610_freeSlot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140636610_freeSlot_2 {
    unsigned char _pad_0[0x20];
    unsigned long long next;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140636610_freeSlot_2) == 0x28, "Struct_140636610_freeSlot_2 layout");
}

namespace {
// Struct_140636610_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140636610_candidate {
    unsigned char _pad_0[0x20];
    unsigned long long next;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140636610_candidate) == 0x28, "Struct_140636610_candidate layout");
}

namespace {
// Struct_140636610_home: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140636610_home {
    unsigned char _pad_0[0x20];
    char* next;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140636610_home) == 0x28, "Struct_140636610_home layout");
}

namespace {
// Struct_140636610_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140636610_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    char* next;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140636610_node) == 0x28, "Struct_140636610_node layout");
}

namespace {
// Struct_140636610_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140636610_prev {
    unsigned char _pad_0[0x20];
    char* next;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140636610_prev) == 0x28, "Struct_140636610_prev layout");
}

namespace {
struct Struct_140636610_freeSlot;
}

namespace {
// Struct_140636610_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140636610_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    double unk18;                       // 18
    Struct_140636610_freeSlot* next;   // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140636610_bucket) == 0x28, "Struct_140636610_bucket layout");
}

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Resize_36f60(char* self);  // 140636f60

extern "C" char sub_140636610(clib::BSTScatterTableBody* table /* src: GUESS (medium) hash table object */, unsigned long long* keyPtr /* src: GUESS (medium) key to insert */, Struct_140636610_value* value /* src: GUESS (medium) 24-byte value */) {
    unsigned int hashOut;  // src: GUESS (medium) CRC32 hash output
    BSCRC32_CRC_8Bytes(&hashOut, *keyPtr);
    unsigned int hash = hashOut;  // src: GUESS (medium) hash of the key
    char* buckets;  // src: GUESS (medium) bucket array base
top:
    buckets = (char*)table->entries;
    if (!buckets) {
    grow:  // retail LABEL_13
        BSTScatterTable_Resize_36f60((char*)table);
        goto top;
    }
    int mask = table->capacity - 1;  // src: GUESS (medium) bucket count minus one
    Struct_140636610_bucket* bucket = (Struct_140636610_bucket*)(buckets + 0x28ULL * (unsigned)(hash & (unsigned)mask));  // src: GUESS (medium) home bucket
    if (bucket->next) {
        Struct_140636610_node* node = (Struct_140636610_node*)(buckets + 0x28ULL * (unsigned)(hash & (unsigned)(table->capacity - 1)));  // src: GUESS (medium) chain walker
        do {
            if (node->key == *keyPtr) {
                _mm_storeu_si128((__m128i*)&node->unk08, _mm_loadu_si128((const __m128i*)value));
                _mm_store_sd((double*)&node->unk18, _mm_load_sd(&value->unk10));
                return 1;
            }
            node = (Struct_140636610_node*)node->next;
        } while ((char*)node != (char*)table->sentinel);

        int freeCount = table->free;  // src: GUESS (medium) number of free slots left
        Struct_140636610_freeSlot_2* freeSlot = 0;  // src: GUESS (medium) free entry found for the new node
        // no free slot left: retail grows the table (goto LABEL_13); ours jumped to `top`, which only grows a null
        // table, so inserting into a full table looped forever (growscan.py, 11-08)
        if (!freeCount)
            goto grow;
        unsigned int freeIdx = table->good;  // src: GUESS (medium) free-slot scan cursor
        Struct_140636610_candidate* candidate;  // src: GUESS (medium) free-slot candidate
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            table->good = freeIdx;
            candidate = (Struct_140636610_candidate*)(buckets + 0x28ULL * freeIdx);
            if (candidate->next)
                candidate = (Struct_140636610_candidate*)freeSlot;
            freeSlot = (Struct_140636610_freeSlot_2*)candidate;
        } while (!candidate);
        table->free = freeCount - 1;

        unsigned int homeHashOut;  // src: GUESS (medium) CRC32 hash of the displaced key
        BSCRC32_CRC_8Bytes(&homeHashOut, bucket->key);
        Struct_140636610_home* home = (Struct_140636610_home*)(buckets + 0x28ULL * (unsigned)(homeHashOut & (unsigned)(table->capacity - 1)));  // src: GUESS (medium) displaced key's home bucket
        if ((char*)bucket == (char*)home) {
            unsigned long long savedNext = (unsigned long long)bucket->next;  // src: GUESS (medium) chain link to keep
            *(unsigned long long*)freeSlot = *keyPtr;
            _mm_storeu_si128((__m128i*)((Struct_140636610_freeSlot_3*)freeSlot)->unk08, _mm_loadu_si128((const __m128i*)value));
            _mm_store_sd(&((Struct_140636610_freeSlot_3*)freeSlot)->unk18, _mm_load_sd(&value->unk10));
            freeSlot->next = savedNext;
            *(char**)&bucket->next = (char*)freeSlot;
        } else {
            Struct_140636610_prev* prev;  // src: GUESS (medium) chain predecessor of the displaced entry
            for (prev = (Struct_140636610_prev*)home->next; (char*)prev != (char*)bucket; prev = (Struct_140636610_prev*)prev->next)
                home = (Struct_140636610_home*)prev;
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((const __m128i*)bucket));
            _mm_storeu_si128((__m128i*)((Struct_140636610_freeSlot_3*)freeSlot)->unk10, _mm_loadu_si128((const __m128i*)&bucket->unk10));
            _mm_store_sd((double*)&freeSlot->next, _mm_load_sd((const double*)&bucket->next));
            home->next = (char*)freeSlot;
            char* oldHead = (char*)table->sentinel;  // src: GUESS (medium) previous chain head
            bucket->key = *keyPtr;
            _mm_storeu_si128((__m128i*)&bucket->unk08, _mm_loadu_si128((const __m128i*)value));
            _mm_store_sd(&bucket->unk18, _mm_load_sd(&value->unk10));
            *(char**)&bucket->next = oldHead;
        }
    } else {
        char* oldHead = (char*)table->sentinel;  // src: GUESS (medium) previous chain head
        bucket->key = *keyPtr;
        _mm_storeu_si128((__m128i*)&bucket->unk08, _mm_loadu_si128((const __m128i*)value));
        _mm_store_sd(&bucket->unk18, _mm_load_sd(&value->unk10));
        *(char**)&bucket->next = oldHead;
        --*(int*)&table->free;
    }
    return 1;
}
