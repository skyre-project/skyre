// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-assign on a scatter table; overwrites existing key, Brent-style relocation, free-slot curs)
// sub_1405443d0: BSTScatterTable-style insert-or-assign (key = 8-byte hashed value, 0x18-byte entries
// {key, value, next}; storage ptr @+0x20, capacity @+4, free count @+8, free cursor @+0xC, sentinel @+0x10).
// An existing key just gets its value overwritten; otherwise the entry goes into its home slot if free, or a
// free slot is taken (cursor scans downward) and the colliding entry is relocated Brent-style. Always returns 1.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1405443d0_cur_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405443d0_cur_2 {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405443d0_cur_2) == 0x18, "Struct_1405443d0_cur_2 layout");
}

namespace {
// Struct_1405443d0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405443d0_candidate {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405443d0_candidate) == 0x18, "Struct_1405443d0_candidate layout");
}

namespace {
// Struct_1405443d0_freeEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405443d0_freeEntry {
    unsigned char _pad_0[0x8];
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1405443d0_freeEntry) == 0x18, "Struct_1405443d0_freeEntry layout");
}

namespace {
// Struct_1405443d0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405443d0_prev {
    unsigned char _pad_0[0x10];
    char* freeEntry;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1405443d0_prev) == 0x18, "Struct_1405443d0_prev layout");
}

namespace {
struct Struct_1405443d0_cur;
}

namespace {
// Struct_1405443d0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405443d0_cur {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    Struct_1405443d0_cur* next;        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405443d0_cur) == 0x18, "Struct_1405443d0_cur layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSTScatterTable_Grow_45d00(void* self);  // 140545d00

extern "C" char sub_1405443d0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, unsigned long long* keyPtr /* src: GUESS (medium) */, u64* valuePtr /* src: GUESS (medium) */) {
    unsigned hashOut1;  // src: GUESS (low)
    unsigned hashOut2;  // src: GUESS (low)
    // CRC32Calculator::SizeOf64: hashes the key
    BSCRC32_CRC_8Bytes(&hashOut1, *keyPtr);
    unsigned homeHash = hashOut1;  // src: GUESS (medium)
    char* storage;  // src: GUESS (medium)
    unsigned mask;  // src: GUESS (medium)
    Struct_1405443d0_cur* homeEntry;  // src: GUESS (medium)
    Struct_1405443d0_freeEntry* freeEntry;  // src: GUESS (medium)
    for (;;) {
        storage = (char*)table->entries;
        if (!storage) {
            BSTScatterTable_Grow_45d00(table);
            continue;
        }
        mask = table->capacity - 1;
        homeEntry = (Struct_1405443d0_cur*)&((Struct_Holder_cap_el*)storage)[(homeHash & mask)];
        if (!homeEntry->next) {
            char* sentinel = (char*)table->sentinel;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(homeEntry, keyPtr);
            homeEntry->mappedValue = *valuePtr;
            *(char**)&homeEntry->next = sentinel;
            --table->free;
            return 1;
        }
        Struct_1405443d0_cur* probe = homeEntry;  // src: GUESS (medium)
        do {
            if (probe->key == *keyPtr) {
                probe->mappedValue = *valuePtr;
                return 1;
            }
            probe = probe->next;
        } while ((char*)probe != (char*)table->sentinel);
        unsigned freeCount = table->free;  // src: GUESS (medium)
        freeEntry = 0;
        if (!freeCount) {
            BSTScatterTable_Grow_45d00(table);
            continue;
        }
        unsigned cursor = table->good;  // src: GUESS (medium)
        do {
            cursor = mask & (cursor - 1);
            table->good = cursor;
            Struct_1405443d0_candidate* candidate = (Struct_1405443d0_candidate*)&((Struct_Holder_cap_el*)storage)[cursor];  // src: GUESS (medium)
            if (candidate->next) candidate = (Struct_1405443d0_candidate*)freeEntry;
            freeEntry = (Struct_1405443d0_freeEntry*)candidate;
        } while (!freeEntry);
        table->free = freeCount - 1;
        break;
    }
    BSCRC32_CRC_8Bytes(&hashOut2, homeEntry->key);
    Struct_1405443d0_prev* prev = (Struct_1405443d0_prev*)&((Struct_Holder_cap_el*)storage)[(hashOut2 & (unsigned)(table->capacity - 1))];  // src: GUESS (medium)
    if ((char*)homeEntry == (char*)prev) {
        char* savedNext = (char*)homeEntry->next;  // src: GUESS (medium)
        BSFixedString_ctor_b1040(freeEntry, keyPtr);
        freeEntry->mappedValue = *valuePtr;
        freeEntry->next = savedNext;
        *(char**)&homeEntry->next = (char*)freeEntry;
    } else {
        Struct_1405443d0_cur_2* cur = (Struct_1405443d0_cur_2*)prev->freeEntry;  // src: GUESS (medium)
        while ((char*)cur != (char*)homeEntry) {
            prev = (Struct_1405443d0_prev*)cur;
            cur = (Struct_1405443d0_cur_2*)cur->next;
        }
        _mm_storeu_si128((__m128i*)freeEntry, _mm_loadu_si128((const __m128i*)homeEntry));
        *(unsigned long long*)&freeEntry->next = (unsigned long long)homeEntry->next;
        prev->freeEntry = (char*)freeEntry;
        char* sentinel = (char*)table->sentinel;  // src: GUESS (medium)
        BSFixedString_ctor_b1040(homeEntry, keyPtr);
        homeEntry->mappedValue = *valuePtr;
        *(char**)&homeEntry->next = sentinel;
    }
    return 1;
}
