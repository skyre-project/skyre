// name: UserFlagTable::InsertOrAssign  // src: GUESS (confidence: high) (named caller InsertOrAssign; overwrites existing key value, else inserts into scatter table, grows o)
// sub_1414a7760 -- user-flag scatter-table insert-or-assign (key BSFixedString -> u8 flag index, 0x18-byte entries, next link at +0x10).
// An existing key has its value overwritten; otherwise the entry is stored (growing via sub_1414a8780 when the table is empty/full).
// 4th argument is passed by callers but unused.
#include "types/_nested.h"
#include "pex4_common.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1414a7760_prev: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1414a7760_prev {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414a7760_walk: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1414a7760_walk {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414a7760_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a7760_value {
    unsigned char flagIndex;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1414a7760_value) == 0x8, "Struct_1414a7760_value layout");
}

namespace {
// Struct_1414a7760_freeSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414a7760_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned char flagIndex;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    unsigned long long nextLink;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1414a7760_freeSlot) == 0x18, "Struct_1414a7760_freeSlot layout");
}

namespace {
// Struct_1414a7760_probe: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414a7760_probe {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned char flagIndex;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a7760_probe) == 0x18, "Struct_1414a7760_probe layout");
}
extern "C" void UserFlagTable_Grow(void*);  // 1414a8780
extern "C" char sub_1414a7760(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, Struct_1414a7760_value* value /* src: GUESS (medium) */, void*) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned hashVal = hash;  // src: GUESS (medium)
    char* entries;  // src: GUESS (medium)
    unsigned mask;  // src: GUESS (medium)
    Struct_1414a7760_probe* homeEntry;  // src: GUESS (medium)
retry:
    entries = (char*)table->entries;
    if (!entries) goto grow;
    mask = table->capacity - 1;
    homeEntry = (Struct_1414a7760_probe*)&((Struct_Holder_cap_el*)entries)[(hashVal & mask)];
    if (homeEntry->next) {
        Struct_1414a7760_probe* probe = (Struct_1414a7760_probe*)&((Struct_Holder_cap_el*)entries)[(hashVal & (table->capacity - 1))];  // src: GUESS (medium)
        do {
            if (probe->key == *key) {
                probe->flagIndex = value->flagIndex;
                return 1;
            }
            probe = (Struct_1414a7760_probe*)probe->next;
        } while ((unsigned long long*)probe != (unsigned long long*)table->sentinel);
        int freeCnt = table->free;  // src: GUESS (medium)
        Struct_1414a7760_freeSlot* freeSlot = 0;  // src: GUESS (medium)
        if (freeCnt) {
            unsigned freeIdx = table->good;  // src: GUESS (low)
            do {
                freeIdx = mask & (freeIdx - 1);
                table->good = freeIdx;
                Struct_1414a7760_freeSlot* candidate = (Struct_1414a7760_freeSlot*)&((Struct_Holder_cap_el*)entries)[freeIdx];  // src: GUESS (low)
                if (candidate->nextLink) candidate = freeSlot;
                freeSlot = candidate;
            } while (!freeSlot);
            table->free = freeCnt - 1;
        }
        if (!freeSlot) goto grow;
        unsigned prevHash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&prevHash, homeEntry->key);
        unsigned long long* prev = (unsigned long long*)&((Struct_Holder_cap_el*)entries)[(prevHash & (table->capacity - 1))];  // src: GUESS (medium)
        if ((unsigned long long*)homeEntry == prev) {
            unsigned long long nextLink = homeEntry->next;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(freeSlot, key);
            freeSlot->flagIndex = value->flagIndex;
            freeSlot->nextLink = nextLink;
            homeEntry->next = (unsigned long long)freeSlot;
        } else {
            for (unsigned long long* walk = (unsigned long long*)((Struct_1414a7760_prev*)prev)->next; walk != (unsigned long long*)homeEntry; walk = (unsigned long long*)((Struct_1414a7760_walk*)walk)->next) prev = walk;  // src: GUESS (low)
            __m128i moved = _mm_loadu_si128((const __m128i*)homeEntry);  // src: GUESS (low)
            _mm_storeu_si128((__m128i*)freeSlot, moved);
            freeSlot->nextLink = homeEntry->next;
            ((Struct_1414a7760_prev*)prev)->next = (unsigned long long)freeSlot;
            unsigned long long nextLink = (unsigned long long)table->sentinel;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(homeEntry, key);
            homeEntry->flagIndex = value->flagIndex;
            homeEntry->next = nextLink;
        }
    } else {
        unsigned long long nextLink = (unsigned long long)table->sentinel;  // src: GUESS (medium)
        BSFixedString_ctor_b1040(homeEntry, key);
        homeEntry->flagIndex = value->flagIndex;
        homeEntry->next = nextLink;
        --*(int*)&table->free;
    }
    return 1;
grow:
    UserFlagTable_Grow(table);
    goto retry;
}
