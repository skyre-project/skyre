// name: BSTCaseInsensitiveStringMap::FindIndex  // src: GUESS (confidence: medium) (hashes a BSFixedString key with seed 0x1505, walks bucket chains, writes table and index to out-para)
// Hashed case-insensitive string-key lookup in table; writes {table or null, index or 0} to out-param a2.
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140d7f4b0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7f4b0_out {
    unsigned long long table;           // 00  src: GUESS (medium)
    unsigned long long index;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7f4b0_out) == 0x10, "Struct_140d7f4b0_out layout");
}

namespace {
// Struct_140d7f4b0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7f4b0_entry {
    unsigned long long nextIndex;           // 00  src: GUESS (medium)
    unsigned long long hashIndex;           // 08  src: GUESS (medium)
    unsigned long long key;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7f4b0_entry) == 0x18, "Struct_140d7f4b0_entry layout");
}

extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void* s, unsigned long long v, unsigned long long seed);  // 140cfe240
extern "C" int GString_CompareNoCase(const void*, const void*);  // 140cfe2f0

extern "C" unsigned long long* sub_140d7f4b0(u64* table /* src: GUESS (medium) */,
                                             Struct_140d7f4b0_out* out /* src: GUESS (high) */,
                                             u64* key /* src: GUESS (medium) */) {
    u64* result_table = table;  // src: GUESS (medium) table is cleared to null on miss
    long long result_index;  // src: GUESS (medium) signed so -1 marks not found
    s64 out_index;  // src: GUESS (medium) index written to out[1]
    Struct_140d7f4b0_entry* entry;  // src: GUESS (medium) bucket entry pointer
    if (*table) {
        // hash the key string, then mask it down to a bucket index
        unsigned long long hash = GString_BernsteinHashFunctionCIS((const char*)((*key & ~3ULL) + 0xC),  // src: GUESS (medium) bucket index
                                                                   *(unsigned long long*)(*key & ~3ULL) & 0x7FFFFFFFFFFFFFFFULL,
                                                                   0x1505) &
                                  *(unsigned long long*)(*table + 8);
        result_index = hash;
        entry = (Struct_140d7f4b0_entry*)((char*)(*result_table) + 0x20 * hash + 0x10);
        if (entry->nextIndex == 0xFFFFFFFFFFFFFFFEULL || entry->hashIndex != hash) {
        LABEL_9:
            result_index = -1;
        } else {
            // walk the collision chain until the key string matches
            while (entry->hashIndex != hash ||
                   ((int (*)(const char*, const char*))&GString_CompareNoCase)(
                       (const char*)((entry->key & ~3ULL) + 0xC),
                       (const char*)((*key & ~3ULL) + 0xC))) {
                result_index = entry->nextIndex;
                if (entry->nextIndex == 0xFFFFFFFFFFFFFFFFULL)
                    goto LABEL_9;
                entry = (Struct_140d7f4b0_entry*)((char*)(*result_table) + 0x20 * result_index + 0x10);
            }
        }
    } else {
        result_index = -1;
    }
    out_index = result_index;
    if (result_index < 0) {
        out_index = 0;
        result_table = nullptr;
    }
    out->table = (unsigned long long)result_table;
    out->index = out_index;
    return (unsigned long long*)out;  // src: GUESS (low)
}
