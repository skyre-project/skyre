// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (rebuilds a power-of-two bucket table and rehashes live entries; a zero count clears it)
// sub_140d84290: Scaleform hash table resize / rehash / clear
#include "types/Struct_140d7abd0.h"
#include "types/GStringDH.h"
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d84290_cur: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140d84290_cur {
    unsigned char _pad_0[0x10];
    unsigned long long chainNext;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long key;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140d84290_newTable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d84290_newTable {
    unsigned long long chainNext;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140d84290_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d84290_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d84290_unk00) == 0x10, "Struct_140d84290_unk00 layout");
}

struct GString;

namespace {
// Struct_140d84290_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d84290_ptr {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d84290_ptr) == 0x10, "Struct_140d84290_ptr layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);  // 140cfc640
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void* data, unsigned long long len, unsigned long long seed);  // 140cfe240
extern "C" void BSTHashMap_ReserveForInsert(void* table_ptr, void* heap);  // 140d7ea20

// a3 == 0 clears the table; otherwise the table is rebuilt sized for that many entries
extern "C" void sub_140d84290(GStringDH* tableRef /* src: GUESS (medium) */,
                              GStringDH* heap /* src: GUESS (low) */,
                              unsigned long long requestedCount /* src: GUESS (medium) */) {
    if (!requestedCount) {
        // clear path: release every live entry, then free the table
        Struct_140d7abd0* tbl = (Struct_140d7abd0*)tableRef->HeapTypeBits;  // src: GUESS (medium)
        if (tbl) {
            unsigned long long count = tbl->hashMask + 1;  // src: GUESS (medium)
            unsigned long long offset = 0;  // src: GUESS (medium)
            do {
                unsigned long long* cur = (unsigned long long*)tableRef->HeapTypeBits;  // src: GUESS (medium)
                if (((Struct_140d84290_cur*)((char*)cur + offset))->chainNext != ~1ULL) {
                    Struct_140d84290_ptr* ptr = (Struct_140d84290_ptr*)(((Struct_140d84290_cur*)((char*)cur + offset))->key & ~3ULL);  // src: GUESS (medium)
                    if (_InterlockedExchangeAdd((volatile long*)ptr->refCount, -1) == 1) {
                        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, ptr);
                    }
                    ((Struct_140d84290_cur*)((char*)cur + offset))->chainNext = ~1ULL;
                }
                offset += 0x18;
                --count;
            } while (count);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (unsigned long long*)tableRef->HeapTypeBits);
            *(unsigned long long**)&tableRef->HeapTypeBits = nullptr;
        }
        return;
    }

    // capacity: next power of two above log2(requestedCount), minimum 8
    unsigned long long capacity;  // src: GUESS (medium)
    if (requestedCount < 8) {
        capacity = 8;
    } else {
        capacity = 1ULL << (int)((logf(requestedCount - 1) / 0.69314718f) + 1.0f);
    }

    int align = 2;  // src: GUESS (low)
    Struct_140d7abd0* newTable = (Struct_140d7abd0*)((void* (*)(void*, unsigned long long, int*))GMemory_pGlobalHeap->vtbl->Alloc_A)(
        GMemory_pGlobalHeap, capacity * 0x18 + 0x10, &align);  // src: GUESS (medium)

    newTable->entryCount = 0;
    newTable->hashMask = capacity - 1;
    if (capacity) {
        // mark every slot empty (~1)
        unsigned long long off = 0;  // src: GUESS (medium)
        do {
            off += 0x18;
            ((Struct_140d84290_newTable*)((char*)newTable + off))[-1].chainNext = ~1ULL;
            --capacity;
        } while (capacity);
    }

    if (tableRef->HeapTypeBits) {
        // rehash every live entry from the old table into newTable
        unsigned long long count = ((Struct_140d84290_unk00*)tableRef->HeapTypeBits)->sizeMask + 1;  // src: GUESS (medium)
        unsigned long long offset = 0;  // src: GUESS (medium)
        do {
            unsigned long long* cur = (unsigned long long*)tableRef->HeapTypeBits;  // src: GUESS (medium)
            if (((Struct_140d84290_cur*)((char*)cur + offset))->chainNext != ~1ULL) {
                u64* entry = (u64*)((char*)cur + offset + 0x20);  // src: GUESS (medium)
                unsigned long long strObj = *entry & ~3ULL;  // src: GUESS (medium)
                unsigned long long hashValue = GString_BernsteinHashFunctionCIS(  // src: GUESS (medium)
                    (const void*)(strObj + 0xC),
                    *(unsigned long long*)strObj & 0x7FFFFFFFFFFFFFFFULL,
                    0x1505);
                BSTHashMap_ReserveForInsert(&newTable, heap);
                unsigned long long bucket = hashValue & newTable->hashMask;  // src: GUESS (medium)
                ++newTable->entryCount;
                unsigned long long* table = (unsigned long long*)newTable;  // src: GUESS (medium)
                u64 next = table[bucket * 3 + 2];  // src: GUESS (medium)
                if (next == ~1ULL) {
                    table[bucket * 3 + 2] = ~0ULL;
                    GString_ctor_fc640((GString*)&table[bucket * 3 + 4], entry);
                } else {
                    // collision: find a free slot and relocate the chain as needed
                    unsigned long long empty = bucket;  // src: GUESS (medium)
                    u64 mask = ((Struct_140d84290_unk00*)table)->sizeMask;  // src: GUESS (medium)
                    do {
                        empty = (empty + 1) & mask;
                    } while (table[empty * 3 + 2] != ~1ULL);

                    u64 nat = table[bucket * 3 + 3];  // src: GUESS (medium)
                    if (nat == bucket) {
                        table[empty * 3 + 2] = next;
                        table[empty * 3 + 3] = table[bucket * 3 + 3];
                        GString_ctor_fc640((GString*)&table[empty * 3 + 4], &table[bucket * 3 + 4]);
                        GString_assign_fd1f0(&table[bucket * 3 + 4], entry);
                        table[bucket * 3 + 2] = empty;
                    } else {
                        u64* prev = &table[nat * 3 + 2];  // src: GUESS (medium)
                        unsigned long long i = *prev;  // src: GUESS (medium)
                        while (i != bucket) {
                            prev = &table[i * 3 + 2];
                            i = *prev;
                        }
                        table[empty * 3 + 2] = next;
                        table[empty * 3 + 3] = table[bucket * 3 + 3];
                        GString_ctor_fc640((GString*)&table[empty * 3 + 4], &table[bucket * 3 + 4]);
                        *prev = empty;
                        GString_assign_fd1f0(&table[bucket * 3 + 4], entry);
                        table[bucket * 3 + 2] = ~0ULL;
                    }
                }
                table[bucket * 3 + 3] = bucket;
                // release the old entry's reference
                Struct_140d84290_ptr* ptr = (Struct_140d84290_ptr*)(*entry & ~3ULL);  // src: GUESS (medium)
                if (_InterlockedExchangeAdd((volatile long*)ptr->refCount, -1) == 1) {
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, ptr);
                }
                ((Struct_140d84290_cur*)((char*)cur + offset))->chainNext = ~1ULL;
            }
            offset += 0x18;
            --count;
        } while (count);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (unsigned long long*)tableRef->HeapTypeBits);
    }
    *(unsigned long long**)&tableRef->HeapTypeBits = (unsigned long long*)newTable;
}
