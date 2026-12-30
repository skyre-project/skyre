// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key via CRC32, chained open-addressing insert, grows table on full, returns false on duplicat)
// sub_1414a7560 -- variable scatter-table insert (key BSFixedString -> {BSFixedString typeName, u32 userFlags}, 0x20-byte
// entries, next link at +0x18).  Returns false when the key is already present, true after inserting; grows the table
// (sub_1414a90c0) when it has no entries or no free slot.  a3 = {typeName FS @+0, userFlags u32 @+8}.
#include "types/_nested.h"
#include "pex4_common.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1414a7560_candidate: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1414a7560_candidate {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_1414a7560_prevSlot: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1414a7560_prevSlot {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_1414a7560_walk: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1414a7560_walk {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_1414a7560_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a7560_freeSlot {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long nextLink;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1414a7560_freeSlot) == 0x20, "Struct_1414a7560_freeSlot layout");
}

namespace {
// Struct_1414a7560_homeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a7560_homeSlot {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a7560_homeSlot) == 0x20, "Struct_1414a7560_homeSlot layout");
}

namespace {
// Struct_1414a7560_probe: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a7560_probe {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a7560_probe) == 0x20, "Struct_1414a7560_probe layout");
}

namespace {
// Struct_1414a7560_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a7560_val {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414a7560_val) == 0x10, "Struct_1414a7560_val layout");
}
extern "C" void BSTScatterTable_Grow_a90c0(void*);  // 1414a90c0
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_1414a7560(clib::BSTScatterTableBody* tbl /* src: GUESS (medium) scatter table */, unsigned long long* key /* src: GUESS (medium) key */, Struct_1414a7560_val* val /* src: GUESS (medium) entry value */, void*) {
    unsigned hash;  // src: GUESS (medium) hash of the key, filled by CRC32Calculator::SizeOf64
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned hashValue = hash;  // src: GUESS (medium)
    char* entries;  // src: GUESS (medium) bucket array at tbl+0x20
    unsigned bucketMask;  // src: GUESS (medium) capacity - 1
    Struct_1414a7560_homeSlot* homeSlot;  // src: GUESS (medium) bucket for the key's hash
retry:
    entries = (char*)tbl->entries;
    if (!entries) goto grow;
    bucketMask = tbl->capacity - 1;
    homeSlot = (Struct_1414a7560_homeSlot*)&((Struct_Holder_cap_el*)entries)[(hashValue & bucketMask)];
    if (homeSlot->next) {
        // occupied home slot: walk the chain looking for an existing key
        Struct_1414a7560_probe* probe = (Struct_1414a7560_probe*)&((Struct_Holder_cap_el*)entries)[(hashValue & (tbl->capacity - 1))];  // src: GUESS (medium)
        do {
            if (probe->key == *key) return false;
            probe = (Struct_1414a7560_probe*)probe->next;
        } while ((unsigned long long*)probe != (unsigned long long*)tbl->sentinel);
        int freeCount = tbl->free;  // src: GUESS (medium) free-slot counter
        Struct_1414a7560_freeSlot* freeSlot = 0;  // src: GUESS (medium)
        if (freeCount) {
            unsigned freeIdx = tbl->good;  // src: GUESS (low) free-slot scan cursor
            do {
                freeIdx = bucketMask & (freeIdx - 1);
                tbl->good = freeIdx;
                unsigned long long* candidate = (unsigned long long*)&((Struct_Holder_cap_el*)entries)[freeIdx];  // src: GUESS (low)
                if (((Struct_1414a7560_candidate*)candidate)->next) candidate = (unsigned long long*)freeSlot;
                freeSlot = (Struct_1414a7560_freeSlot*)candidate;
            } while (!freeSlot);
            tbl->free = freeCount - 1;
        }
        if (!freeSlot) goto grow;
        unsigned homeHash;  // src: GUESS (medium) hash of the entry currently in the home slot
        BSCRC32_CRC_8Bytes(&homeHash, homeSlot->key);
        unsigned long long* prevSlot = (unsigned long long*)&((Struct_Holder_cap_el*)entries)[(homeHash & (tbl->capacity - 1))];  // src: GUESS (medium)
        if ((unsigned long long*)homeSlot == prevSlot) {
            unsigned long long nextLink = homeSlot->next;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(freeSlot, key);
            BSFixedString_ctor_b1040((unsigned long long*)freeSlot + 1, val);
            freeSlot->unk10 = val->unk08;
            freeSlot->nextLink = nextLink;
            homeSlot->next = (unsigned long long)freeSlot;
        } else {
            // home slot holds a foreign entry: move it to the free slot and relink its predecessor
            for (unsigned long long* walk = (unsigned long long*)((Struct_1414a7560_prevSlot*)prevSlot)->next; walk != (unsigned long long*)homeSlot; walk = (unsigned long long*)((Struct_1414a7560_walk*)walk)->next) prevSlot = walk;  // src: GUESS (medium)
            __m128i homeCopy = _mm_loadu_si128((const __m128i*)homeSlot);
            _mm_storeu_si128((__m128i*)freeSlot, homeCopy);
            __m128i homeCopyTail = _mm_loadu_si128((const __m128i*)&homeSlot->unk10);
            _mm_storeu_si128((__m128i*)&freeSlot->unk10, homeCopyTail);
            ((Struct_1414a7560_prevSlot*)prevSlot)->next = (unsigned long long)freeSlot;
            unsigned long long nextLink = (unsigned long long)tbl->sentinel;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(homeSlot, key);
            BSFixedString_ctor_b1040((unsigned long long*)homeSlot + 1, val);
            homeSlot->unk10 = val->unk08;
            homeSlot->next = nextLink;
        }
    } else {
        // empty home slot: write the new entry directly
        unsigned long long nextLink = (unsigned long long)tbl->sentinel;  // src: GUESS (medium)
        BSFixedString_ctor_b1040(homeSlot, key);
        BSFixedString_ctor_b1040((unsigned long long*)homeSlot + 1, val);
        homeSlot->unk10 = val->unk08;
        homeSlot->next = nextLink;
        --*(int*)&tbl->free;
    }
    return true;
grow:
    BSTScatterTable_Grow_a90c0(tbl);
    goto retry;
}
