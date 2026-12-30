// name: BSTScrapHashMap::Find  // src: GUESS (confidence: medium) (hashes u32 key, walks bucket chain comparing keys, swaps refcounted value into out-param)
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409cb430_oldEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cb430_oldEntry {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409cb430_oldEntry) == 0x30, "Struct_1409cb430_oldEntry layout");
}

namespace {
struct Struct_1409cb430_bucket;
}

namespace {
// Struct_1409cb430_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cb430_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entry;                        // 08  src: GUESS (medium)
    Struct_1409cb430_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cb430_bucket) == 0x18, "Struct_1409cb430_bucket layout");
}

// sub_1409cb430: hash-map lookup by u32 key; swaps refcounted entry into *out (releasing old holder), returns found.
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void ClearEntriesAndFree(void* p);  // 1401c6630
extern "C" void ReleaseAllEntries(void* p);  // 1409cad00

extern "C" bool sub_1409cb430(clib::BSTScatterTable* self, unsigned* key /* src: GUESS (medium) (u32 lookup key) */, s64* out /* src: GUESS (medium) (refcounted holder slot) */) {
    unsigned hash;  // src: GUESS (high) (hash of key, output of sub_140ce2570)
    BSCRC32_CRC_4Bytes(&hash, *key);  // CRC32Calculator::Hash32
    char* table = (char*)self->entries;  // src: GUESS (medium) (bucket array base)
    if (table) {
        unsigned long long index = hash & (unsigned long long)(unsigned)(self->capacity - 1);  // src: GUESS (medium) (power-of-two mask)
        Struct_1409cb430_bucket* bucket = &((Struct_1409cb430_bucket*)table)[index];  // src: GUESS (medium) (0x18-byte bucket)
        if (bucket->next != nullptr) {
            Struct_1409cb430_bucket* node = bucket;  // src: GUESS (medium) (chain walk starts at bucket head)
            while (node->key != *key) {
                node = node->next;
                if ((char*)node == (char*)self->sentinel)
                    return 0;  // chain ended without a match
            }
            volatile long* entry = (volatile long*)node->entry;  // src: GUESS (medium) (refcounted object from node)
            Struct_1409cb430_oldEntry* oldEntry = (Struct_1409cb430_oldEntry*)*out;  // src: GUESS (medium) (current holder of *out)
            if ((long long)entry != (long long)oldEntry) {
                if (entry)
                    _InterlockedIncrement(entry);
                *out = (long long)entry;
                if (oldEntry) {
                    // last reference released: destroy the old object (ClearEntriesAndFree / ReleaseAllEntries)
                    if (_InterlockedExchangeAdd((volatile long*)oldEntry, -1) == 1) {
                        ClearEntriesAndFree(&oldEntry->unk28);
                        ReleaseAllEntries(&oldEntry->entries);
                        operator_delete_sized(oldEntry, 0x58);
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}
