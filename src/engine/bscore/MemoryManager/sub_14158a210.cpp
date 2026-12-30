// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles bucket count min 8, reallocates 0x18-byte entries, rehashes old entries, frees old storage)
// sub_14158a210: grow (double) a scatter table with 0x18-byte entries {key, value, next} and rehash the old entries
// into the new storage; frees the old storage.
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_guards.h"

namespace {
// Struct_14158a210_oldEntries: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_14158a210_oldEntries {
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
// Struct_14158a210_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158a210_newEntries {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14158a210_newEntries) == 0x18, "Struct_14158a210_newEntries layout");
}

namespace {
// Struct_14158a210_freeEntry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14158a210_freeEntry_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // +08
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14158a210_freeEntry_2) == 0x18, "Struct_14158a210_freeEntry_2 layout");
}

namespace {
// Struct_14158a210_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158a210_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;  // +08
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14158a210_bucket) == 0x18, "Struct_14158a210_bucket layout");
}

namespace {
// Struct_14158a210_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158a210_candidate {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14158a210_candidate) == 0x18, "Struct_14158a210_candidate layout");
}

namespace {
// Struct_14158a210_home: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158a210_home {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14158a210_home) == 0x18, "Struct_14158a210_home layout");
}

namespace {
// Struct_14158a210_freeEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158a210_freeEntry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14158a210_freeEntry) == 0x18, "Struct_14158a210_freeEntry layout");
}

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" void sub_14158a210(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int oldCount = table->capacity;  // src: GUESS (medium) bucket count before grow
    unsigned long long* oldEntries = (unsigned long long*)table->entries;  // src: GUESS (medium) old storage
    unsigned newCount = 2 * oldCount;  // src: GUESS (medium) doubled size
    if (!oldCount) newCount = 8;  // empty table starts at 8 buckets
    Struct_14158a210_newEntries* newEntries = (Struct_14158a210_newEntries*)MMAlloc(0x18LL * newCount);  // src: GUESS (medium) new storage
    table->entries = newEntries;
    table->capacity = newCount;
    table->free = newCount;
    table->good = newCount;
    if (newEntries && newCount) {
        unsigned long long* cursor = &newEntries->next;  // src: GUESS (medium) next-link field of each new entry
        do {
            *cursor = 0;
            cursor += 3;
            --newCount;
        } while (newCount);
    }
    if (oldEntries) {
        for (unsigned long long* oldEntry = oldEntries; oldCount; oldEntry += 3) {  // src: GUESS (medium) walks old entries
            --oldCount;
            if (!((Struct_14158a210_oldEntries*)oldEntry)->next) continue;
            char* entries = (char*)table->entries;  // src: GUESS (medium) current storage
            if (!entries) continue;
            int bucketMask = table->capacity - 1;  // src: GUESS (medium) size - 1 as hash mask
            Struct_14158a210_bucket* bucket = (Struct_14158a210_bucket*)&((Struct_Holder_cap_el*)entries)[((unsigned)bucketMask & *(unsigned*)oldEntry)];  // src: GUESS (medium) home bucket by key
            if (bucket->next) {
                int freeSlots = table->free;  // src: GUESS (medium) free-slot counter
                Struct_14158a210_freeEntry_2* freeEntry = 0;  // src: GUESS (medium) spare entry for collision
                if (freeSlots) {
                    unsigned freeIndex = table->good;  // src: GUESS (medium) free-slot cursor
                    do {
                        freeIndex = bucketMask & (freeIndex - 1);
                        table->good = freeIndex;
                        Struct_14158a210_candidate* candidate = (Struct_14158a210_candidate*)&((Struct_Holder_cap_el*)entries)[freeIndex];  // src: GUESS (low) candidate free entry
                        if (candidate->next) candidate = (Struct_14158a210_candidate*)freeEntry;
                        freeEntry = (Struct_14158a210_freeEntry_2*)candidate;
                    } while (!freeEntry);
                    table->free = freeSlots - 1;
                }
                Struct_14158a210_home* home = (Struct_14158a210_home*)&((Struct_Holder_cap_el*)entries)[(bucket->key & (unsigned)bucketMask)];  // src: GUESS (medium) home of occupant
                if ((char*)bucket == (char*)home) {
                    if (freeEntry) {
                        ((unsigned long long*)freeEntry)[0] = oldEntry[0];
                        freeEntry->unk08 = ((Struct_14158a210_oldEntries*)oldEntry)->unk08;
                        freeEntry->next = ((Struct_14158a210_oldEntries*)oldEntry)->next;
                        freeEntry->next = bucket->next;
                        *(char**)&bucket->next = (char*)freeEntry;
                    } else {
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                        *(long long*)0x10 = bucket->next;
                        bucket->next = 0;
                    }
                } else {
                    Struct_14158a210_freeEntry* next = (Struct_14158a210_freeEntry*)home->next;  // src: GUESS (medium) chain walk
                    while ((char*)next != (char*)bucket) {
                        home = (Struct_14158a210_home*)next;
                        next = (Struct_14158a210_freeEntry*)next->next;
                    }
                    if (freeEntry) {
                        ((unsigned long long*)freeEntry)[0] = ((unsigned long long*)bucket)[0];
                        freeEntry->unk08 = bucket->unk08;
                        freeEntry->next = bucket->next;
                    } else {
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    *(char**)&home->next = (char*)freeEntry;
                    ((unsigned long long*)bucket)[0] = oldEntry[0];
                    bucket->unk08 = ((Struct_14158a210_oldEntries*)oldEntry)->unk08;
                    bucket->next = ((Struct_14158a210_oldEntries*)oldEntry)->next;
                    bucket->next = (long long)table->sentinel;
                }
            } else {
                ((unsigned long long*)bucket)[0] = oldEntry[0];
                bucket->unk08 = ((Struct_14158a210_oldEntries*)oldEntry)->unk08;
                bucket->next = ((Struct_14158a210_oldEntries*)oldEntry)->next;
                bucket->next = (long long)table->sentinel;
                --*(int*)&table->free;
            }
        }
        MMFree(oldEntries);
    }
}
