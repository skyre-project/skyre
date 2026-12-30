// name: UserFlagTable::InsertOrAssign  // src: GUESS (confidence: medium) (scatter-table insert-or-assign keyed by BSFixedString)
// sub_140bd66c0: cloned from sub_1414a7760 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140bd66c0 -- user-flag scatter-table insert-or-assign (key BSFixedString -> u8 flag index, 0x18-byte entries, next link at +0x10).
// An existing key has its value overwritten; otherwise the entry is stored (growing via sub_140bdb700 when the table is empty/full).
// 4th argument is passed by callers but unused.
#include "types/_nested.h"
#include "pex4_common.h"

namespace {
// Struct_140bd66c0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd66c0_value {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140bd66c0_value) == 0x8, "Struct_140bd66c0_value layout");
}

namespace {
// Struct_140bd66c0_freeSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd66c0_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0x7];
    unsigned long long nextLink;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140bd66c0_freeSlot) == 0x18, "Struct_140bd66c0_freeSlot layout");
}

namespace {
// Struct_140bd66c0_probe: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd66c0_probe {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd66c0_probe) == 0x18, "Struct_140bd66c0_probe layout");
}
extern "C" void BSScatterTable_Resize_db700(void*);  // 140bdb700
extern "C" char sub_140bd66c0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, Struct_140bd66c0_value* value /* src: GUESS (medium) */, void*) {
    unsigned hash;  // src: GUESS (medium) (hash of the key, computed by CRC32Calculator::SizeOf64)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned hashValue = hash;  // src: GUESS (medium) (saved hash for bucket lookups)
    char* entries;  // src: GUESS (medium) (bucket array at table+0x20)
    unsigned bucketMask;  // src: GUESS (medium) (bucket count - 1)
    Struct_140bd66c0_probe* homeEntry;  // src: GUESS (medium) (bucket head for this hash)
retry:
    entries = (char*)table->entries;
    if (!entries) goto grow;
    bucketMask = table->capacity - 1;
    homeEntry = (Struct_140bd66c0_probe*)(entries + 0x18ull * (hashValue & bucketMask));
    if (homeEntry->next) {
        Struct_140bd66c0_probe* probe = (Struct_140bd66c0_probe*)(entries + 0x18ull * (hashValue & (table->capacity - 1)));  // src: GUESS (medium) (chain walker)
        do {
            if (probe->key == *key) {
                probe->unk08 = value->unk00;
                return 1;
            }
            probe = (Struct_140bd66c0_probe*)probe->next;
        } while ((unsigned long long*)probe != (unsigned long long*)table->sentinel);
        int freeCount = table->free;  // src: GUESS (medium) (free-slot counter)
        Struct_140bd66c0_freeSlot* freeSlot = 0;  // src: GUESS (medium) (free entry found by scanning backwards)
        if (freeCount) {
            unsigned freeIdx = table->good;  // src: GUESS (medium) (free-scan cursor)
            do {
                freeIdx = bucketMask & (freeIdx - 1);
                table->good = freeIdx;
                Struct_140bd66c0_freeSlot* candidate = (Struct_140bd66c0_freeSlot*)(entries + 0x18ull * freeIdx);  // src: GUESS (medium)
                if (candidate->nextLink) candidate = freeSlot;
                freeSlot = candidate;
            } while (!freeSlot);
            table->free = freeCount - 1;
        }
        if (!freeSlot) goto grow;
        unsigned prevHash;  // src: GUESS (medium) (hash of the occupant's key)
        BSCRC32_CRC_8Bytes(&prevHash, homeEntry->key);
        unsigned long long* prevEntry = (unsigned long long*)(entries + 0x18ull * (prevHash & (table->capacity - 1)));  // src: GUESS (medium) (home bucket of the occupant)
        if ((unsigned long long*)homeEntry == prevEntry) {
            unsigned long long nextLink = homeEntry->next;  // src: GUESS (medium) (chain link to keep)
            BSFixedString_ctor_b1040(freeSlot, key);
            freeSlot->unk08 = value->unk00;
            freeSlot->nextLink = nextLink;
            homeEntry->next = (unsigned long long)freeSlot;
        } else {
            for (unsigned long long* walker = (unsigned long long*)prevEntry[2]; walker != (unsigned long long*)homeEntry; walker = (unsigned long long*)walker[2]) prevEntry = walker;  // src: GUESS (medium)
            __m128i tmp = _mm_loadu_si128((const __m128i*)homeEntry);  // src: GUESS (medium) (moves the occupant out)
            _mm_storeu_si128((__m128i*)freeSlot, tmp);
            freeSlot->nextLink = homeEntry->next;
            prevEntry[2] = (unsigned long long)freeSlot;
            unsigned long long nextLink = (unsigned long long)table->sentinel;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(homeEntry, key);
            homeEntry->unk08 = value->unk00;
            homeEntry->next = nextLink;
        }
    } else {
        unsigned long long nextLink = (unsigned long long)table->sentinel;  // src: GUESS (medium)
        BSFixedString_ctor_b1040(homeEntry, key);
        homeEntry->unk08 = value->unk00;
        homeEntry->next = nextLink;
        --*(int*)&table->free;
    }
    return 1;
grow:
    BSScatterTable_Resize_db700(table);
    goto retry;
}
