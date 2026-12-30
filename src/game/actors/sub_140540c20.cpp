// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, chains buckets, overwrites matching value, grows table via sub_140542a00 on full)
// sub_140540c20 -- scatter-table insert-or-assign. Entry = 0x18 bytes {key (copied with sub_140eb1040),
// int value @+8, next @+0x10}; table: +4 capacity, +8 free count, +0xc free cursor, +0x10 sentinel, +0x20
// entries. The key is hashed once (sub_140ce25f0 on *key). Empty home bucket -> store there; matching chain
// entry -> overwrite the value; otherwise claim a free slot via the shrinking cursor, relocating a displaced
// foreign entry out of its non-home slot when needed. A full table grows (sub_140542a00) and retries.
#include "types/_nested.h"
#include "mem_ref_hold_crc_array_swap.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140540c20_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140540c20_cand {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140540c20_cand) == 0x18, "Struct_140540c20_cand layout");
}

namespace {
// Struct_140540c20_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140540c20_entry {
    long long key;                    // 00  src: GUESS (medium)
    int mapValue;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140540c20_entry) == 0x18, "Struct_140540c20_entry layout");
}

namespace {
// Struct_140540c20_home: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140540c20_home {
    long long key;                    // 00  src: GUESS (medium)
    int mapValue;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140540c20_home) == 0x18, "Struct_140540c20_home layout");
}

namespace {
// Struct_140540c20_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140540c20_it {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140540c20_it) == 0x18, "Struct_140540c20_it layout");
}

namespace {
// Struct_140540c20_mainBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140540c20_mainBucket {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140540c20_mainBucket) == 0x18, "Struct_140540c20_mainBucket layout");
}

namespace {
// Struct_140540c20_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140540c20_slot {
    long long key;                    // 00  src: GUESS (medium)
    int mapValue;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char* nextEntry;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140540c20_slot) == 0x18, "Struct_140540c20_slot layout");
}

extern "C" void* BSFixedString_ctor_b1040(void* dst, void* key);  // 140eb1040
extern "C" void BSTScatterTable_Resize_42a00(void* tbl);  // 140542a00

extern "C" char sub_140540c20(clib::BSTScatterTableBody* tbl /* src: GUESS (medium) (scatter table header) */, long long* key /* src: GUESS (medium) (key pointer) */, int* val /* src: GUESS (medium) (value pointer) */) {
    unsigned hashRaw;  // src: GUESS (high) (output of the hash call on *key)
    BSCRC32_CRC_8Bytes(&hashRaw, (void*)*key);
    unsigned hash = hashRaw;  // src: GUESS (medium) (copy of the key hash)
    for (;;) {
        char* base = (char*)tbl->entries;  // src: GUESS (medium) (entry array base)
        if (base) {
            unsigned mask = tbl->capacity - 1;  // src: GUESS (medium) (capacity - 1 bucket mask)
            Struct_140540c20_home* home = (Struct_140540c20_home*)&((Struct_Holder_cap_el*)base)[(hash & mask)];  // src: GUESS (medium) (home bucket of the key)
            Struct_140540c20_entry* entry = (Struct_140540c20_entry*)home;  // src: GUESS (medium) (chain walker starting at the home bucket)
            if (home->next) {
                do {
                    if (entry->key == *key) {
                        entry->mapValue = *val;
                        return 1;
                    }
                    entry = (Struct_140540c20_entry*)entry->next;
                } while ((char*)entry != (char*)tbl->sentinel);
                unsigned freeCnt = tbl->free;  // src: GUESS (medium) (number of free slots)
                if (freeCnt) {
                    Struct_140540c20_slot* slot = 0;  // src: GUESS (medium) (free slot chosen for the new entry)
                    unsigned cur = tbl->good;  // src: GUESS (medium) (free-slot cursor)
                    Struct_140540c20_cand* cand;  // src: GUESS (medium) (free-slot candidate while scanning the cursor)
                    do {
                        cur = mask & (cur - 1);
                        tbl->good = cur;
                        cand = (Struct_140540c20_cand*)&((Struct_Holder_cap_el*)base)[cur];
                        if (cand->next) cand = (Struct_140540c20_cand*)slot;
                        slot = (Struct_140540c20_slot*)cand;
                    } while (!cand);
                    tbl->free = freeCnt - 1;
                    unsigned homeHash;  // src: GUESS (medium) (hash of the displaced entry's key)
                    BSCRC32_CRC_8Bytes(&homeHash, (void*)home->key);
                    Struct_140540c20_mainBucket* mainBucket = (Struct_140540c20_mainBucket*)&((Struct_Holder_cap_el*)base)[(homeHash & (tbl->capacity - 1))];  // src: GUESS (medium) (true home of the displaced entry)
                    if ((char*)home == (char*)mainBucket) {
                        char* nextEntry = home->next;  // src: GUESS (medium) (chain link to preserve)
                        BSFixedString_ctor_b1040(slot, key);
                        slot->mapValue = *val;
                        slot->nextEntry = nextEntry;
                        home->next = (char*)slot;
                    } else {
                        for (Struct_140540c20_it* it = (Struct_140540c20_it*)mainBucket->next; (char*)it != (char*)home; it = (Struct_140540c20_it*)it->next) mainBucket = (Struct_140540c20_mainBucket*)it;  // src: GUESS (low) (walks the foreign chain to its predecessor)
                        slot->key = home->key;
                        *(long long*)&slot->mapValue = *(long long*)&home->mapValue;
                        slot->nextEntry = home->next;
                        mainBucket->next = (char*)slot;
                        char* sentinel = (char*)tbl->sentinel;  // src: GUESS (medium) (end-of-chain sentinel)
                        BSFixedString_ctor_b1040(home, key);
                        home->mapValue = *val;
                        home->next = sentinel;
                    }
                    return 1;
                }
            } else {
                char* sentinel = (char*)tbl->sentinel;  // src: GUESS (medium) (end-of-chain sentinel)
                BSFixedString_ctor_b1040(home, key);
                home->mapValue = *val;
                home->next = sentinel;
                --tbl->free;
                return 1;
            }
        }
        BSTScatterTable_Resize_42a00(tbl);
    }
}
