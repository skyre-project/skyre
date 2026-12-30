// name: ScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (BSFixedString key insert-or-assign with grow)
// sub_1414a7aa0 -- function scatter-table insert-or-assign (key BSFixedString -> Function*, 0x18-byte entries, next link at +0x10).
// An existing key has its value overwritten; otherwise the entry is stored (growing via sub_1414a8e70 when the table is empty/full).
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
// Struct_1414a7aa0_prev: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1414a7aa0_prev {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414a7aa0_it: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1414a7aa0_it {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414a7aa0_freeEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414a7aa0_freeEntry {
    unsigned char _pad_0[0x8];
    unsigned long long mappedEntry;           // 08  src: GUESS (low)
    unsigned long long nextLink;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1414a7aa0_freeEntry) == 0x18, "Struct_1414a7aa0_freeEntry layout");
}

namespace {
// Struct_1414a7aa0_probe: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414a7aa0_probe {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long mappedEntry;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a7aa0_probe) == 0x18, "Struct_1414a7aa0_probe layout");
}

extern "C" void ScatterTable_Resize(void*);  // 1414a8e70
extern "C" char sub_1414a7aa0(clib::BSTScatterTableBody* tbl /* src: GUESS (medium) (scatter table object) */, unsigned long long* key /* src: GUESS (medium) (BSFixedString key pointer) */, u64* val /* src: GUESS (medium) (value pointer to store) */, void*) {
    unsigned hashOut;  // src: GUESS (high) (out-param of hash call)
    BSCRC32_CRC_8Bytes(&hashOut, *key);
    unsigned hash = hashOut;  // src: GUESS (medium) (hash of the key)
    char* entries;  // src: GUESS (medium) (bucket array at table+0x20)
    unsigned bucketMask;  // src: GUESS (medium) (capacity - 1)
    Struct_1414a7aa0_probe* homeEntry;  // src: GUESS (medium) (bucket for the hash)
retry:
    entries = (char*)tbl->entries;
    if (!entries) goto grow;
    bucketMask = tbl->capacity - 1;
    homeEntry = (Struct_1414a7aa0_probe*)&((Struct_Holder_cap_el*)entries)[(hash & bucketMask)];
    if (homeEntry->next) {
        Struct_1414a7aa0_probe* probe = (Struct_1414a7aa0_probe*)&((Struct_Holder_cap_el*)entries)[(hash & (tbl->capacity - 1))];  // src: GUESS (medium) (chain walker)
        do {
            if (probe->key == *key) {
                probe->mappedEntry = *val;
                return 1;
            }
            probe = (Struct_1414a7aa0_probe*)probe->next;
        } while ((unsigned long long*)probe != (unsigned long long*)tbl->sentinel);
        int freeCount = tbl->free;  // src: GUESS (medium) (free slot count)
        Struct_1414a7aa0_freeEntry* freeEntry = 0;  // src: GUESS (medium) (free slot found by scan)
        if (freeCount) {
            unsigned freeIdx = tbl->good;  // src: GUESS (medium) (free scan cursor)
            do {
                freeIdx = bucketMask & (freeIdx - 1);
                tbl->good = freeIdx;
                Struct_1414a7aa0_freeEntry* candidate = (Struct_1414a7aa0_freeEntry*)&((Struct_Holder_cap_el*)entries)[freeIdx];  // src: GUESS (low)
                if (candidate->nextLink) candidate = freeEntry;
                freeEntry = candidate;
            } while (!freeEntry);
            tbl->free = freeCount - 1;
        }
        if (!freeEntry) goto grow;
        unsigned homeHash;  // src: GUESS (medium) (hash of the occupant's key)
        BSCRC32_CRC_8Bytes(&homeHash, homeEntry->key);
        unsigned long long* prev = (unsigned long long*)&((Struct_Holder_cap_el*)entries)[(homeHash & (tbl->capacity - 1))];  // src: GUESS (medium) (predecessor in chain)
        if ((unsigned long long*)homeEntry == prev) {
            unsigned long long nextLink = homeEntry->next;  // src: GUESS (medium) (saved chain link)
            BSFixedString_ctor_b1040(freeEntry, key);
            freeEntry->mappedEntry = *val;
            freeEntry->nextLink = nextLink;
            homeEntry->next = (unsigned long long)freeEntry;
        } else {
            for (unsigned long long* it = (unsigned long long*)((Struct_1414a7aa0_prev*)prev)->next; it != (unsigned long long*)homeEntry; it = (unsigned long long*)((Struct_1414a7aa0_it*)it)->next) prev = it;  // src: GUESS (medium) (walk to predecessor)
            __m128i moved = _mm_loadu_si128((const __m128i*)homeEntry);  // src: GUESS (low) (copy of occupant)
            _mm_storeu_si128((__m128i*)freeEntry, moved);
            freeEntry->nextLink = homeEntry->next;
            ((Struct_1414a7aa0_prev*)prev)->next = (unsigned long long)freeEntry;
            unsigned long long nextLink = (unsigned long long)tbl->sentinel;  // src: GUESS (medium) (saved chain head)
            BSFixedString_ctor_b1040(homeEntry, key);
            homeEntry->mappedEntry = *val;
            homeEntry->next = nextLink;
        }
    } else {
        unsigned long long nextLink = (unsigned long long)tbl->sentinel;  // src: GUESS (medium) (saved chain head)
        BSFixedString_ctor_b1040(homeEntry, key);
        homeEntry->mappedEntry = *val;
        homeEntry->next = nextLink;
        --*(int*)&tbl->free;
    }
    return 1;
grow:
    ScatterTable_Resize(tbl);
    goto retry;
}
