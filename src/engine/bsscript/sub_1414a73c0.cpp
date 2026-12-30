// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes BSFixedString key, returns false on duplicate, inserts with chained next link, grows via sub_)
// sub_1414a73c0 -- property scatter-table insert (key BSFixedString -> Property*, 0x18-byte entries, next link at +0x10).
// Returns false when the key is already present (nothing stored), true after inserting; grows the table (sub_1414a89d0)
// when it has no entries or no free slot.  4th argument is passed by callers but unused.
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
// Struct_1414a73c0_candidate: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1414a73c0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414a73c0_prev: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1414a73c0_prev {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414a73c0_scan: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1414a73c0_scan {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414a73c0_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a73c0_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long mappedEntry;           // 08  src: GUESS (low)
    unsigned long long nextLink;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1414a73c0_freeSlot) == 0x18, "Struct_1414a73c0_freeSlot layout");
}

namespace {
// Struct_1414a73c0_home: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a73c0_home {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long mappedEntry;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a73c0_home) == 0x18, "Struct_1414a73c0_home layout");
}

namespace {
// Struct_1414a73c0_probe: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a73c0_probe {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a73c0_probe) == 0x18, "Struct_1414a73c0_probe layout");
}
extern "C" void BSScatterTable_Grow_a89d0(void*);  // 1414a89d0
extern "C" bool sub_1414a73c0(clib::BSTScatterTableBody* tbl /* src: GUESS (high) */, unsigned long long* key /* src: GUESS (medium) */, u64* val /* src: GUESS (medium) */, void*) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned hashCopy = hash;  // src: GUESS (medium)
    char* entries;  // src: GUESS (high)
    unsigned mask;  // src: GUESS (high)
    Struct_1414a73c0_home* home;  // src: GUESS (medium)
retry:
    entries = (char*)tbl->entries;
    if (!entries) goto grow;
    mask = tbl->capacity - 1;
    home = (Struct_1414a73c0_home*)&((Struct_Holder_cap_el*)entries)[(hashCopy & mask)];
    if (home->next) {
        Struct_1414a73c0_probe* probe = (Struct_1414a73c0_probe*)&((Struct_Holder_cap_el*)entries)[(hashCopy & (tbl->capacity - 1))];  // src: GUESS (medium)
        do {
            if (probe->key == *key) return false;
            probe = (Struct_1414a73c0_probe*)probe->next;
        } while ((unsigned long long*)probe != (unsigned long long*)tbl->sentinel);
        int freeCnt = tbl->free;  // src: GUESS (medium)
        Struct_1414a73c0_freeSlot* freeSlot = 0;  // src: GUESS (medium)
        if (freeCnt) {
            unsigned idx = tbl->good;  // src: GUESS (low)
            do {
                idx = mask & (idx - 1);
                tbl->good = idx;
                unsigned long long* candidate = (unsigned long long*)&((Struct_Holder_cap_el*)entries)[idx];  // src: GUESS (low)
                if (((Struct_1414a73c0_candidate*)candidate)->next) candidate = (unsigned long long*)freeSlot;
                freeSlot = (Struct_1414a73c0_freeSlot*)candidate;
            } while (!freeSlot);
            tbl->free = freeCnt - 1;
        }
        if (!freeSlot) goto grow;
        unsigned homeHash;  // src: GUESS (low)
        BSCRC32_CRC_8Bytes(&homeHash, home->key);
        unsigned long long* prev = (unsigned long long*)&((Struct_Holder_cap_el*)entries)[(homeHash & (tbl->capacity - 1))];  // src: GUESS (low)
        if ((unsigned long long*)home == prev) {
            unsigned long long nextLink = home->next;  // src: GUESS (low)
            BSFixedString_ctor_b1040(freeSlot, key);
            freeSlot->mappedEntry = *val;
            freeSlot->nextLink = nextLink;
            home->next = (unsigned long long)freeSlot;
        } else {
            for (unsigned long long* scan = (unsigned long long*)((Struct_1414a73c0_prev*)prev)->next; scan != (unsigned long long*)home; scan = (unsigned long long*)((Struct_1414a73c0_scan*)scan)->next) prev = scan;  // src: GUESS (low)
            __m128i tmp = _mm_loadu_si128((const __m128i*)home);  // src: GUESS (low)
            _mm_storeu_si128((__m128i*)freeSlot, tmp);
            freeSlot->nextLink = home->next;
            ((Struct_1414a73c0_prev*)prev)->next = (unsigned long long)freeSlot;
            unsigned long long nextLink = (unsigned long long)tbl->sentinel;  // src: GUESS (low)
            BSFixedString_ctor_b1040(home, key);
            home->mappedEntry = *val;
            home->next = nextLink;
        }
    } else {
        unsigned long long nextLink = (unsigned long long)tbl->sentinel;  // src: GUESS (low)
        BSFixedString_ctor_b1040(home, key);
        home->mappedEntry = *val;
        home->next = nextLink;
        --*(int*)&tbl->free;
    }
    return true;
grow:
    BSScatterTable_Grow_a89d0(tbl);
    goto retry;
}
