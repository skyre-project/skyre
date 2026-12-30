// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles storage, reallocates 0x18-byte entries, rehashes old keys via SizeOf64, frees old block)
// sub_1414cbd50: grow (double) a scatter table with 0x18-byte entries {64-bit key, value, next} and rehash the old
// entries (key hashed with sub_140ce25f0) into the new storage; frees the old storage.
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_guards.h"

namespace {
// Struct_1414cbd50_oldEntries: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_1414cbd50_oldEntries {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1414cbd50_bucket: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 13 accesses, class not known)
struct Struct_1414cbd50_bucket {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414cbd50_chainEntry: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_1414cbd50_chainEntry {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414cbd50_newStorage: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cbd50_newStorage {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414cbd50_newStorage) == 0x18, "Struct_1414cbd50_newStorage layout");
}

namespace {
// Struct_1414cbd50_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cbd50_candidate {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414cbd50_candidate) == 0x18, "Struct_1414cbd50_candidate layout");
}

namespace {
// Struct_1414cbd50_freeEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cbd50_freeEntry {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // +08
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414cbd50_freeEntry) == 0x18, "Struct_1414cbd50_freeEntry layout");
}

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
// hashes a 64-bit key into *out (known name: CRC32Calculator::SizeOf64)
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" void sub_1414cbd50(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int count = table->capacity;  // src: GUESS (medium)
    unsigned long long* oldEntries = (unsigned long long*)table->entries;  // src: GUESS (medium)
    unsigned newCount = 2 * count;  // src: GUESS (medium)
    if (!count) newCount = 8;  // minimum size when the table is empty
    Struct_1414cbd50_newStorage* newStorage = (Struct_1414cbd50_newStorage*)MMAlloc(0x18LL * newCount);  // src: GUESS (medium)
    table->entries = newStorage;
    table->capacity = newCount;
    table->free = newCount;
    table->good = newCount;
    if (newStorage && newCount) {
        // clear the key of every new entry
        unsigned long long* cursor = &newStorage->next;  // src: GUESS (medium)
        do {
            *cursor = 0;
            cursor += 3;
            --newCount;
        } while (newCount);
    }
    if (oldEntries) {
        for (unsigned long long* oldEntry = oldEntries; count; oldEntry += 3) {  // src: GUESS (medium)
            --count;
            if (!((Struct_1414cbd50_oldEntries*)oldEntry)->next) continue;  // skip empty entries
            unsigned hash;  // src: GUESS (low)
            BSCRC32_CRC_8Bytes(&hash, oldEntry[0]);
            char* buckets = (char*)table->entries;  // src: GUESS (medium)
            if (!buckets) continue;
            int bucketMask = table->capacity - 1;  // src: GUESS (medium)
            unsigned long long* bucket = (unsigned long long*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)bucketMask)];  // src: GUESS (medium)
            if (((Struct_1414cbd50_bucket*)bucket)->next) {
                int freeSlots = table->free;  // src: GUESS (low)
                Struct_1414cbd50_freeEntry* freeEntry = 0;  // src: GUESS (low)
                if (freeSlots) {
                    unsigned freeIdx = table->good;  // src: GUESS (low)
                    do {
                        freeIdx = bucketMask & (freeIdx - 1);
                        table->good = freeIdx;
                        Struct_1414cbd50_candidate* candidate = (Struct_1414cbd50_candidate*)&((Struct_Holder_cap_el*)buckets)[freeIdx];  // src: GUESS (low)
                        if (candidate->next) candidate = (Struct_1414cbd50_candidate*)freeEntry;
                        freeEntry = (Struct_1414cbd50_freeEntry*)candidate;
                    } while (!freeEntry);
                    table->free = freeSlots - 1;
                }
                unsigned homeHash;  // src: GUESS (low)
                BSCRC32_CRC_8Bytes(&homeHash, bucket[0]);
                unsigned long long* homeBucket = (unsigned long long*)&((Struct_Holder_cap_el*)buckets)[(homeHash & (unsigned)(table->capacity - 1))];  // src: GUESS (medium)
                if (bucket == homeBucket) {
                    if (freeEntry) {
                        ((unsigned long long*)freeEntry)[0] = oldEntry[0];
                        freeEntry->unk08 = ((Struct_1414cbd50_oldEntries*)oldEntry)->unk08;
                        freeEntry->next = ((Struct_1414cbd50_oldEntries*)oldEntry)->next;
                        freeEntry->next = ((Struct_1414cbd50_bucket*)bucket)->next;
                        ((Struct_1414cbd50_bucket*)bucket)->next = (unsigned long long)freeEntry;
                    } else {
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                        *(unsigned long long*)0x10 = ((Struct_1414cbd50_bucket*)bucket)->next;
                        ((Struct_1414cbd50_bucket*)bucket)->next = 0;
                    }
                } else {
                    unsigned long long* chainEntry = (unsigned long long*)((Struct_1414cbd50_chainEntry*)homeBucket)->next;  // src: GUESS (low)
                    while (chainEntry != bucket) {
                        homeBucket = chainEntry;
                        chainEntry = (unsigned long long*)((Struct_1414cbd50_chainEntry*)chainEntry)->next;
                    }
                    if (freeEntry) {
                        ((unsigned long long*)freeEntry)[0] = bucket[0];
                        freeEntry->unk08 = ((Struct_1414cbd50_bucket*)bucket)->unk08;
                        freeEntry->next = ((Struct_1414cbd50_bucket*)bucket)->next;
                    } else {
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    ((Struct_1414cbd50_chainEntry*)homeBucket)->next = (unsigned long long)freeEntry;
                    bucket[0] = oldEntry[0];
                    ((Struct_1414cbd50_bucket*)bucket)->unk08 = ((Struct_1414cbd50_oldEntries*)oldEntry)->unk08;
                    ((Struct_1414cbd50_bucket*)bucket)->next = ((Struct_1414cbd50_oldEntries*)oldEntry)->next;
                    ((Struct_1414cbd50_bucket*)bucket)->next = (unsigned long long)table->sentinel;
                }
            } else {
                bucket[0] = oldEntry[0];
                ((Struct_1414cbd50_bucket*)bucket)->unk08 = ((Struct_1414cbd50_oldEntries*)oldEntry)->unk08;
                ((Struct_1414cbd50_bucket*)bucket)->next = ((Struct_1414cbd50_oldEntries*)oldEntry)->next;
                ((Struct_1414cbd50_bucket*)bucket)->next = (unsigned long long)table->sentinel;
                --*(int*)&table->free;
            }
        }
        MMFree(oldEntries);
    }
}
