// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: high) (insert-or-assign on chained open-addressing table)
// sub_1404e8cf0 - BSTScatterTable insert-or-assign. Open-addressing table with
// chained collision resolution and a shrinking free cursor (+0xc). Entry = 0x18
// bytes {key, value, next}. +0x04 capacity, +0x08 free count, +0x10 sentinel,
// +0x20 entry array. sub_140ce25f0 hashes a key; sub_1404ea560 grows/rehashes.
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x10];          // 00
    long long unk10;                    // 10
};
}

namespace {
// Struct_1404e8cf0_unk00: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 9 accesses, class not known)
struct Struct_1404e8cf0_unk00 {
    unsigned char _pad_0[0x8];
    long long second;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1404e8cf0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e8cf0_slot {
    long long key;                    // 00  src: GUESS (medium)
    long long prev;                    // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e8cf0_slot) == 0x18, "Struct_1404e8cf0_slot layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Resize_ea560(void* tbl);  // 1404ea560

extern "C" bool sub_1404e8cf0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, s64* keyPtr /* src: GUESS (medium) */, s64* valuePtr /* src: GUESS (medium) */) {
    Struct_1404e8cf0_slot* slot;  // src: GUESS (medium)
    long long base;  // src: GUESS (low)
    long long* chain;  // src: GUESS (low)
    unsigned freeCursor;  // src: GUESS (medium)
    long long* prev;  // src: GUESS (low)
    unsigned long long index;  // src: GUESS (medium)
    long long* freeEntry;  // src: GUESS (medium)
    unsigned mask;  // src: GUESS (medium)
    unsigned hashOut[2];  // src: GUESS (medium)
    unsigned hashOut2[4];  // src: GUESS (medium)

    BSCRC32_CRC_8Bytes(hashOut, *keyPtr);
    do {
        base = (long long)table->entries;
        if (base != 0) {
            mask = table->capacity - 1;
            index = mask & hashOut[0];
            slot = (Struct_1404e8cf0_slot*)&((Struct_Holder_cap_el*)base)[index];
            if (((Struct_Holder_cap_el*)base)[index].unk10 == 0) {
                base = (long long)table->sentinel;
                slot->key = *keyPtr;
                prev = (long long*)(*valuePtr);
                slot->prev = (long long)prev;
                slot->next = base;
                table->free = table->free + -1;
                return true;
            }
            prev = (long long*)slot;
            do {
                if (*prev == *keyPtr) {
                    ((Struct_1404e8cf0_unk00*)prev)->second = *valuePtr;
                    return true;
                }
                prev = (long long*)((Struct_1404e8cf0_unk00*)prev)->next;
            } while (prev != (long long*)table->sentinel);
            if (table->free != 0) {
                freeCursor = table->good;
                prev = nullptr;
                do {
                    freeCursor = freeCursor - 1 & mask;
                    table->good = freeCursor;
                    freeEntry = (long long*)&((Struct_Holder_cap_el*)base)[(unsigned long long)freeCursor];
                    if (((Struct_Holder_cap_el*)base)[(unsigned long long)freeCursor].unk10 != 0) {
                        freeEntry = prev;
                    }
                    prev = freeEntry;
                } while (freeEntry == (long long*)0x0);
                table->free = table->free + -1;
                if (freeEntry != (long long*)0x0) {
                    BSCRC32_CRC_8Bytes(hashOut2, slot->key);
                    prev = (long long*)(base + (unsigned long long)(table->capacity - 1U & hashOut2[0]) * 0x18);
                    if ((long long*)slot == prev) {
                        base = slot->next;
                        *freeEntry = *keyPtr;
                        prev = (long long*)(*valuePtr);
                        ((Struct_1404e8cf0_unk00*)freeEntry)->second = (long long)prev;
                        ((Struct_1404e8cf0_unk00*)freeEntry)->next = base;
                        slot->next = (long long)freeEntry;
                    } else {
                        for (chain = (long long*)((Struct_1404e8cf0_unk00*)prev)->next; chain != (long long*)slot; chain = (long long*)((Struct_1404e8cf0_unk00*)chain)->next) {
                            prev = chain;
                        }
                        base = slot->prev;
                        *freeEntry = slot->key;
                        ((Struct_1404e8cf0_unk00*)freeEntry)->second = base;
                        ((Struct_1404e8cf0_unk00*)freeEntry)->next = slot->next;
                        ((Struct_1404e8cf0_unk00*)prev)->next = (long long)freeEntry;
                        base = (long long)table->sentinel;
                        slot->key = *keyPtr;
                        prev = (long long*)(*valuePtr);
                        slot->prev = (long long)prev;
                        slot->next = base;
                    }
                    return true;
                }
            }
        }
        BSTScatterTable_Resize_ea560(table);
    } while (true);
}
