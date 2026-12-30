// name: GHashSet::Rehash  // src: GUESS (confidence: low) (grows table via SetCapacity when newCap exceeds current, then rehashes and rescans entries skipping )
// sub_140e5aca0: table probe/walk over *a3 with hashed record callback (sub_140de6540)
#include "types/Struct_140de8280.h"

namespace {
// Struct_140e5aca0_bucket_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e5aca0_bucket_el {
    unsigned char key[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140e5aca0_bucket_el) == 0x20, "Struct_140e5aca0_bucket_el layout");
}

namespace {
// Struct_140e5aca0_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5aca0_key {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char unk04;                // 04
    unsigned char unk05;                // 05
    unsigned char unk06;                // 06
    unsigned char unk07;                // 07
};
static_assert(sizeof(Struct_140e5aca0_key) == 0x8, "Struct_140e5aca0_key layout");
}
typedef unsigned long long u64;

// ReleaseEntryTableHandles
extern "C" long long sub_140e5b110(void*, void*, void*);
// GHashSet::SetCapacity
extern "C" void* GHashSet_SetCapacity_ec410(void*, void*, unsigned long long);  // 140dec410
// GHashSet::Insert
extern "C" unsigned long long GHashSet_Insert(void*, void*, void*, unsigned long long);  // 140de6540

extern "C" u64* sub_140e5aca0(Struct_140de8280* table /* src: GUESS (low) */, Struct_140de8280* ctx /* src: GUESS (low) */, u64** tablePtr /* src: GUESS (medium) */) {
    u64* cur;  // src: GUESS (medium)
    sub_140e5b110(table, ctx, tablePtr);
    cur = *tablePtr;
    if (cur && *cur) {
        u64 skipped = 0;  // src: GUESS (medium)
        u64 newCap = (5ULL * *cur) >> 2;  // src: GUESS (low)
        u64 curCap = table->unk00 ? *(u64*)table->unk00 : 0;  // src: GUESS (low)
        if (newCap > curCap) {
            GHashSet_SetCapacity_ec410(table, ctx, newCap);
            cur = *tablePtr;
        }
        u64** walker;  // src: GUESS (medium)
        u64 idx;  // src: GUESS (medium)
        if (cur) {
            u64 count = cur[1];  // src: GUESS (medium)
            cur += 2;
            do {
                if (*cur != 0xFFFFFFFFFFFFFFFEULL)
                    break;
                ++skipped;
                cur += 4;
            } while (skipped <= count);
            walker = tablePtr;
            idx = skipped;
        } else {
            walker = 0;
            idx = 0;
        }
        while (walker) {
            u64* bucket = *walker;  // src: GUESS (medium)
            if (!bucket || idx > bucket[1])
                break;
            Struct_140e5aca0_key* key = (Struct_140e5aca0_key*)((Struct_140e5aca0_bucket_el*)bucket)[idx + 1].key;  // src: GUESS (medium)
            u64 hash = (u64)key->unk00  // src: GUESS (low)
                       + 0x5D02F409D62AEE81ULL * key->unk06 + 0xD7C3E496A311B1BFULL * key->unk07 + 0x9B302C28162C613FULL * key->unk05 + 0xFC5D1543EC5F01ULL * key->unk04 + 0x1003FULL * (key->unk01 + 0x1003FULL * (key->unk02 + 0x1003FULL * key->unk03)) - 0x514D9AFBC3E934FBULL;
            cur = (u64*)GHashSet_Insert(table, ctx, key, hash);  // src: GUESS (low)
            u64 lastIdx = (*walker)[1];  // src: GUESS (medium)
            if (idx <= lastIdx && ++idx <= lastIdx) {
                cur = (u64*)((char*)(*walker) + 0x20 * idx + 0x10);
                do {
                    if (*cur != 0xFFFFFFFFFFFFFFFEULL)
                        break;
                    ++idx;
                    cur += 4;
                } while (idx <= lastIdx);
            }
        }
    }
    return cur;  // src: GUESS (low)
}
