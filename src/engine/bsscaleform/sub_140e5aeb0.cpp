// name: BSTScatterTable::MergeFrom  // src: GUESS (confidence: low) (walks source block table, hashes each live 0x20-byte entry, reinserts via sub_140e573a0 after reserv)
// sub_140e5aeb0: scan/advance over a3 block table, hashing 0x20-byte entries and calling sub_140e573a0 per live entry.
#include "types/Struct_140deb840.h"
#include "skd_ints.h"

namespace {
// Struct_140e5aeb0_block_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e5aeb0_block_el {
    unsigned char fontKey[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140e5aeb0_block_el) == 0x20, "Struct_140e5aeb0_block_el layout");
}

namespace {
// Struct_140e5aeb0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e5aeb0_unk00_el {
    unsigned char _pad_0[0x10];
    unsigned char nextInChain[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_140e5aeb0_unk00_el) == 0x20, "Struct_140e5aeb0_unk00_el layout");
}

namespace {
struct Struct_140e5aeb0_block;
}

namespace {
// Struct_140e5aeb0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5aeb0_block {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5aeb0_block) == 0x10, "Struct_140e5aeb0_block layout");
}

namespace {
// Struct_140e5aeb0_blockTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5aeb0_blockTable {
    Struct_140e5aeb0_block* hashTable;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5aeb0_blockTable) == 0x8, "Struct_140e5aeb0_blockTable layout");
}

namespace {
// Struct_140e5aeb0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5aeb0_entry {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char unk04;                // 04
    unsigned char unk05;                // 05
    unsigned char unk06;                // 06
    unsigned char unk07;                // 07
};
static_assert(sizeof(Struct_140e5aeb0_entry) == 0x8, "Struct_140e5aeb0_entry layout");
}
extern "C" long long ReleaseRefCountedEntryArray(void*);  // 140e5b230
extern "C" long long GHashSet_SetCapacity_ec690(void* table, void* heap, unsigned long long n);  // 140dec690
extern "C" unsigned long long* GHashSetBase_GHashNode_GFxFontKey_GString_add(unsigned long long** self, long long heapOwner, unsigned char* e, unsigned long long h);  // 140e573a0

extern "C" unsigned long long* sub_140e5aeb0(Struct_140deb840* table /* src: GUESS (medium) */, Struct_140deb840* ctx /* src: GUESS (low) */, Struct_140e5aeb0_blockTable* blockTable /* src: GUESS (medium) */) {
    unsigned long long* result;  // src: GUESS (medium) (return value, also the scan cursor)
    u64 skipped;  // src: GUESS (medium) (counts leading 0xFFFFFFFFFFFFFFFE empty slots)
    unsigned long long capacity;  // src: GUESS (low) (scaled from first block's count)
    unsigned long long curCount;  // src: GUESS (low) (table's stored count)
    unsigned long long lastIdx;  // src: GUESS (low) (last index in current block)
    Struct_140e5aeb0_blockTable* cur;  // src: GUESS (medium) (block cursor)
    u64 index;  // src: GUESS (medium) (entry index within block)

    ReleaseRefCountedEntryArray(table);
    result = (unsigned long long*)blockTable->hashTable;
    if (result && *result) {
        skipped = 0;
        capacity = (5ULL * *result) >> 2;
        if (table->table)
            curCount = *(unsigned long long*)table->table;
        else
            curCount = 0;
        if (capacity > curCount) {
            GHashSet_SetCapacity_ec690(table, ctx, capacity);
            result = (unsigned long long*)blockTable->hashTable;
        }
        if (result) {
            lastIdx = result[1];
            result += 2;
            do {
                if (*result != 0xFFFFFFFFFFFFFFFEULL)
                    break;
                ++skipped;
                result += 4;
            } while (skipped <= lastIdx);
            cur = blockTable;
            index = skipped;
        } else {
            cur = 0;
            index = 0;
        }
        while (cur) {
            Struct_140e5aeb0_block* block = cur->hashTable;  // src: GUESS (medium) (current block header)
            if (!block || index > block->sizeMask)
                break;
            Struct_140e5aeb0_entry* entry = (Struct_140e5aeb0_entry*)((Struct_140e5aeb0_block_el*)block)[index + 1].fontKey;  // src: GUESS (medium) (0x20-byte entry)
            result = GHashSetBase_GHashNode_GFxFontKey_GString_add((unsigned long long**)table, (long long)ctx, (unsigned char*)entry,
                                                                   entry->unk00 + 0x5D02F409D62AEE81ULL * entry->unk06 + 0xD7C3E496A311B1BFULL * entry->unk07 + 0x9B302C28162C613FULL * entry->unk05 + 0xFC5D1543EC5F01ULL * entry->unk04 + 0x1003FULL * (entry->unk01 + 0x1003FULL * (entry->unk02 + 0x1003FULL * entry->unk03)) - 0x514D9AFBC3E934FBULL);
            lastIdx = ((unsigned long long*)cur->hashTable)[1];
            if (index <= lastIdx && ++index <= lastIdx) {
                result = (unsigned long long*)((Struct_140e5aeb0_unk00_el*)cur->hashTable)[index].nextInChain;
                do {
                    if (*result != 0xFFFFFFFFFFFFFFFEULL)
                        break;
                    ++index;
                    result += 4;
                } while (index <= lastIdx);
            }
        }
    }
    return result;
}
