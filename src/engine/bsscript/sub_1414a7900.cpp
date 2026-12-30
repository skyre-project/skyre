// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, overwrites existing entry or inserts into free slot, grows table when full; called from )
// sub_1414a7900 -- state scatter-table insert-or-assign (key BSFixedString -> State*, 0x18-byte entries, next link at +0x10).
// An existing key has its value overwritten; otherwise the entry is stored (growing via sub_1414a8c20 when the table is empty/full).
// 4th argument is passed by callers but unused.
#include "types/_nested.h"
#include "pex4_common.h"
#include "skd_ints.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1414a7900_candidate: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1414a7900_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414a7900_prev: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1414a7900_prev {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414a7900_it: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1414a7900_it {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414a7900_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a7900_cur {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long mappedEntry;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a7900_cur) == 0x18, "Struct_1414a7900_cur layout");
}

namespace {
// Struct_1414a7900_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a7900_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long mappedEntry;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1414a7900_freeSlot) == 0x18, "Struct_1414a7900_freeSlot layout");
}

extern "C" void BSTScatterTable_Grow_a8c20(void*);  // 1414a8c20
extern "C" char sub_1414a7900(clib::BSTScatterTableBody* tbl, unsigned long long* key, u64* val, void*) {
    unsigned hash;  // src: GUESS (medium) key hash from sub_140ce25f0 (CRC32Calculator::SizeOf64)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned hashValue = hash;  // src: GUESS (medium) saved home hash, reused on retry
    char* entries;  // src: GUESS (medium) entry array at table+0x20
    unsigned mask;  // src: GUESS (medium) bucket count - 1
    Struct_1414a7900_cur* home;  // src: GUESS (medium) home bucket for the key
retry:
    entries = (char*)tbl->entries;
    if (!entries) goto grow;
    mask = tbl->capacity - 1;
    home = (Struct_1414a7900_cur*)&((Struct_Holder_cap_el*)entries)[(hashValue & mask)];
    if (home->next) {
        Struct_1414a7900_cur* cur = (Struct_1414a7900_cur*)&((Struct_Holder_cap_el*)entries)[(hashValue & (tbl->capacity - 1))];  // src: GUESS (medium) chain walker
        do {
            if (cur->key == *key) {
                cur->mappedEntry = *val;
                return 1;
            }
            cur = (Struct_1414a7900_cur*)cur->next;
        } while ((unsigned long long*)cur != (unsigned long long*)tbl->sentinel);
        int freeCount = tbl->free;  // src: GUESS (medium) free-slot counter
        Struct_1414a7900_freeSlot* freeSlot = 0;  // src: GUESS (medium) free entry found for insertion
        if (freeCount) {
            unsigned freeIdx = tbl->good;  // src: GUESS (medium) free-search cursor
            do {
                freeIdx = mask & (freeIdx - 1);
                tbl->good = freeIdx;
                unsigned long long* candidate = (unsigned long long*)&((Struct_Holder_cap_el*)entries)[freeIdx];  // src: GUESS (medium) candidate free entry
                if (((Struct_1414a7900_candidate*)candidate)->next) candidate = (unsigned long long*)freeSlot;
                freeSlot = (Struct_1414a7900_freeSlot*)candidate;
            } while (!freeSlot);
            tbl->free = freeCount - 1;
        }
        if (!freeSlot) goto grow;
        unsigned homeHash;  // src: GUESS (medium) hash of the entry occupying home
        BSCRC32_CRC_8Bytes(&homeHash, home->key);
        unsigned long long* prev = (unsigned long long*)&((Struct_Holder_cap_el*)entries)[(homeHash & (tbl->capacity - 1))];  // src: GUESS (medium) predecessor search start
        if ((unsigned long long*)home == prev) {
            unsigned long long next = home->next;  // src: GUESS (medium) saved chain link
            BSFixedString_ctor_b1040(freeSlot, key);
            freeSlot->mappedEntry = *val;
            freeSlot->next = next;
            home->next = (unsigned long long)freeSlot;
        } else {
            for (unsigned long long* it = (unsigned long long*)((Struct_1414a7900_prev*)prev)->next; it != (unsigned long long*)home; it = (unsigned long long*)((Struct_1414a7900_it*)it)->next) prev = it;  // src: GUESS (medium) walk to predecessor of home; it = chain cursor (GUESS (medium))
            __m128i tmp = _mm_loadu_si128((const __m128i*)home);  // src: GUESS (medium) move home entry to free slot
            _mm_storeu_si128((__m128i*)freeSlot, tmp);
            freeSlot->next = home->next;
            ((Struct_1414a7900_prev*)prev)->next = (unsigned long long)freeSlot;
            unsigned long long next = (unsigned long long)tbl->sentinel;  // src: GUESS (medium) saved chain head
            BSFixedString_ctor_b1040(home, key);
            home->mappedEntry = *val;
            home->next = next;
        }
    } else {
        unsigned long long next = (unsigned long long)tbl->sentinel;  // src: GUESS (medium) saved chain head
        BSFixedString_ctor_b1040(home, key);
        home->mappedEntry = *val;
        home->next = next;
        --*(int*)&tbl->free;
    }
    return 1;
grow:
    BSTScatterTable_Grow_a8c20(tbl);
    goto retry;
}
