// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (grows table on load factor, probes free slot via 0xFFFFFFFFFFFFFFFE marker, relocates foreign occupa)
// sub_140d7a660: hash-table insert with conditional grow, chain probe and entry placement (copy value + object)
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140d7a660_map: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7a660_map {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d7a660_buckets_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140d7a660_buckets_el {
    unsigned char unk00[0x10];          // 00
    unsigned long long chainNext;           // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];         // 18
};
}

namespace {
// Struct_140d7a660_buckets_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7a660_buckets_2 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7a660_buckets_2) == 0x10, "Struct_140d7a660_buckets_2 layout");
}

namespace {
// Struct_140d7a660_buckets: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7a660_buckets {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned long long bucketMask;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d7a660_buckets) == 0x10, "Struct_140d7a660_buckets layout");
}

namespace {
// Struct_140d7a660_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7a660_freeSlot {
    unsigned char _pad_0[0x10];
    unsigned long long chainNext;           // 10  src: GUESS (medium)
    unsigned long long homeBucket;           // 18  src: GUESS (medium)
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    unsigned long long key;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7a660_freeSlot) == 0x30, "Struct_140d7a660_freeSlot layout");
}

struct SubArg70 {
    unsigned int* val;
    unsigned long long* obj;
};

extern "C" long long HashSetBase_Resize(void* self, long long a, unsigned long long n, unsigned long long b);  // 140d83840
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" unsigned long long GStringLH_CopyConstructHelper(void* out, void* src);  // 140cfe4b0

extern "C" void sub_140d7a660(u64* map /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (low) */, SubArg70* entry /* src: GUESS (medium) */, unsigned long long hash /* src: GUESS (medium) */) {
    unsigned long long newCapacity;  // src: GUESS (medium)
    Struct_140d7a660_buckets* table = (Struct_140d7a660_buckets*)(*map);  // src: GUESS (medium)
    if (table) {
        unsigned long long bucketMask = table->bucketMask;  // src: GUESS (medium)
        // grow only when the load factor check fails
        if (5ULL * table->count <= 4 * bucketMask + 4)
            goto L6;
        newCapacity = 2 * bucketMask + 2;
    } else {
        newCapacity = 8;
    }
    HashSetBase_Resize(map, key, newCapacity, key);
L6:
    unsigned long long bucket = (((Struct_140d7a660_map*)(*map))->sizeMask) & hash;  // src: GUESS (medium)
    ++*(unsigned long long*)(*map);
    char* buckets = (char*)(*map);  // src: GUESS (medium)
    Struct_140d7a660_freeSlot* slot = (Struct_140d7a660_freeSlot*)&((Struct_140d7a660_buckets_el*)buckets)[bucket];  // src: GUESS (medium)
    unsigned long long slotChain = slot->chainNext;  // src: GUESS (medium)
    if (slotChain == 0xFFFFFFFFFFFFFFFEULL) {
        // bucket is free: place the entry directly
        slot->chainNext = 0xFFFFFFFFFFFFFFFFULL;
        slot->unk20 = *entry->val;
        GStringLH_CopyConstructHelper(&slot->key, entry->obj);
        slot->homeBucket = bucket;
    } else {
        unsigned long long probe = bucket;  // src: GUESS (medium)
        do {
            probe = ((Struct_140d7a660_buckets_2*)buckets)->sizeMask & (probe + 1);
        } while (((Struct_140d7a660_buckets_el*)buckets)[probe].chainNext != 0xFFFFFFFFFFFFFFFEULL);
        unsigned long long slotHome = slot->homeBucket;  // src: GUESS (medium)
        Struct_140d7a660_freeSlot* freeSlot = (Struct_140d7a660_freeSlot*)&((Struct_140d7a660_buckets_el*)buckets)[probe];  // src: GUESS (medium)
        if (slotHome == bucket) {
            // occupant belongs here: move it to the free slot and take over this one
            freeSlot->chainNext = slotChain;
            freeSlot->homeBucket = slot->homeBucket;
            freeSlot->unk20 = slot->unk20;
            GStringLH_CopyConstructHelper(&freeSlot->key, &slot->key);
            slot->unk20 = *entry->val;
            GString_assign_fd1f0(&slot->key, entry->obj);
            slot->chainNext = probe;
        } else {
            // occupant is foreign: unlink it from its home chain, then move it
            u64* link = (u64*)&((Struct_140d7a660_buckets_el*)buckets)[slotHome].chainNext;  // src: GUESS (medium)
            while (*link != bucket)
                link = (u64*)&((Struct_140d7a660_buckets_el*)buckets)[(*link)].chainNext;
            freeSlot->chainNext = slotChain;
            freeSlot->homeBucket = slot->homeBucket;
            freeSlot->unk20 = slot->unk20;
            GStringLH_CopyConstructHelper(&freeSlot->key, &slot->key);
            *link = probe;
            slot->unk20 = *entry->val;
            GString_assign_fd1f0(&slot->key, entry->obj);
            slot->chainNext = 0xFFFFFFFFFFFFFFFFULL;
        }
        slot->homeBucket = bucket;
    }
}
