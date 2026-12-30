// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained scatter table insert-or-update, grows via sub_1401c85f0 when full, returns 1)
// sub_1401c5ad0 -- chained scatter-table insert-or-update (u32 key -> byte value, 16-byte entries
// {u32 key, u8 value, next*}), growing through sub_1401c85f0 when no free entry is left.
// Table: +4 capacity, +8 free count, +0xc free-slot cursor, +0x10 end-of-chain sentinel, +0x20 entries.
// Always returns 1 (the 4th argument some callers pass is unused).
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1401c5ad0_freeEnt_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c5ad0_freeEnt_2 {
    unsigned char _pad_0[0x4];
    unsigned char mappedFlag;  // 04  src: GUESS (low)
    unsigned char _pad_5[0x3];
    char* next;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401c5ad0_freeEnt_2) == 0x10, "Struct_1401c5ad0_freeEnt_2 layout");
}

namespace {
// Struct_1401c5ad0_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c5ad0_cand {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c5ad0_cand) == 0x10, "Struct_1401c5ad0_cand layout");
}

namespace {
// Struct_1401c5ad0_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c5ad0_i {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c5ad0_i) == 0x10, "Struct_1401c5ad0_i layout");
}

namespace {
// Struct_1401c5ad0_mainPos: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c5ad0_mainPos {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c5ad0_mainPos) == 0x10, "Struct_1401c5ad0_mainPos layout");
}

namespace {
// Struct_1401c5ad0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c5ad0_prev {
    unsigned char _pad_0[0x8];
    char* freeEnt;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401c5ad0_prev) == 0x10, "Struct_1401c5ad0_prev layout");
}

namespace {
struct Struct_1401c5ad0_freeEnt;
}

namespace {
// Struct_1401c5ad0_freeEnt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c5ad0_freeEnt {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned char mappedFlag;                // 04  src: GUESS (low)
    unsigned char _pad_5[0x3];
    Struct_1401c5ad0_freeEnt* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c5ad0_freeEnt) == 0x10, "Struct_1401c5ad0_freeEnt layout");
}

namespace {
// Struct_1401c5ad0_valuePtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c5ad0_valuePtr {
    unsigned char mappedFlag;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1401c5ad0_valuePtr) == 0x8, "Struct_1401c5ad0_valuePtr layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_c85f0(void* self);  // 1401c85f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_1401c5ad0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, unsigned int* keyPtr /* src: GUESS (high) */, Struct_1401c5ad0_valuePtr* valuePtr /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *keyPtr);
    for (;;) {
        char* entries = (char*)table->entries;  // src: GUESS (medium)
        if (!entries) {
            BSTScatterTable_Resize_c85f0(table);
            continue;
        }
        unsigned mask = table->capacity - 1;  // src: GUESS (medium)
        Struct_1401c5ad0_freeEnt* slot = (Struct_1401c5ad0_freeEnt*)&((Struct_TES_interiorCell_el_2*)entries)[((unsigned long long)mask & hash)];  // src: GUESS (medium)
        if (slot->next == nullptr) {
            // empty main slot: claim it
            char* sentinel = (char*)table->sentinel;  // src: GUESS (medium)
            slot->key = *keyPtr;
            slot->mappedFlag = valuePtr->mappedFlag;
            *(char**)&slot->next = sentinel;
            --*(int*)&table->free;
            return 1;
        }
        // walk the chain for an existing key
        Struct_1401c5ad0_freeEnt* p = slot;  // src: GUESS (medium)
        do {
            if (p->key == *keyPtr) {
                p->mappedFlag = valuePtr->mappedFlag;
                return 1;
            }
            p = p->next;
        } while ((char*)p != (char*)table->sentinel);
        int freeCount = table->free;  // src: GUESS (medium)
        if (freeCount == 0) {
            BSTScatterTable_Resize_c85f0(table);
            continue;
        }
        // find a free entry by walking the cursor backwards
        unsigned cur = table->good;  // src: GUESS (medium)
        Struct_1401c5ad0_freeEnt_2* freeEnt = 0;  // src: GUESS (medium)
        do {
            cur = (cur - 1) & mask;
            Struct_1401c5ad0_cand* cand = (Struct_1401c5ad0_cand*)&((Struct_TES_interiorCell_el_2*)entries)[cur];  // src: GUESS (low)
            table->good = cur;
            if (cand->next != 0) cand = (Struct_1401c5ad0_cand*)freeEnt;
            freeEnt = (Struct_1401c5ad0_freeEnt_2*)cand;
        } while (!freeEnt);
        table->free = freeCount - 1;
        unsigned slotHash;  // src: GUESS (low)
        BSCRC32_CRC_4Bytes(&slotHash, slot->key);
        Struct_1401c5ad0_mainPos* mainPos = (Struct_1401c5ad0_mainPos*)&((Struct_TES_interiorCell_el_2*)entries)[((unsigned long long)(unsigned)(table->capacity - 1) & slotHash)];  // src: GUESS (medium)
        if ((char*)slot == (char*)mainPos) {
            // the occupant is in its own main slot: new key goes to the free entry, chained after it
            char* next = (char*)slot->next;  // src: GUESS (medium)
            *(unsigned*)freeEnt = *keyPtr;
            freeEnt->mappedFlag = valuePtr->mappedFlag;
            freeEnt->next = next;
            *(char**)&slot->next = (char*)freeEnt;
        } else {
            // the occupant belongs elsewhere: move it to the free entry and take the main slot
            Struct_1401c5ad0_prev* prev = (Struct_1401c5ad0_prev*)mainPos;  // src: GUESS (medium)
            for (Struct_1401c5ad0_i* i = (Struct_1401c5ad0_i*)mainPos->next; (char*)i != (char*)slot; i = (Struct_1401c5ad0_i*)i->next) prev = (Struct_1401c5ad0_prev*)i;  // src: GUESS (low)
            _mm_storeu_si128((__m128i*)freeEnt, _mm_loadu_si128((const __m128i*)slot));
            prev->freeEnt = (char*)freeEnt;
            char* sentinel = (char*)table->sentinel;  // src: GUESS (medium)
            slot->key = *keyPtr;
            slot->mappedFlag = valuePtr->mappedFlag;
            *(char**)&slot->next = sentinel;
        }
        return 1;
    }
}
