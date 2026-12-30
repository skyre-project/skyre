// name: GHashSetBase::setRawCapacity  // src: GUESS (confidence: high) (allocates a power of two table, re-adds string keyed entries, frees the old table; zero clears)
// sub_140d9eb10: refcounted hash table rebuild/clear (a3==0 clears and frees, else grows/rehashes)
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d9eb10_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d9eb10_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9eb10_unk00) == 0x10, "Struct_140d9eb10_unk00 layout");
}

namespace {
// Struct_140d9eb10_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d9eb10_entry {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long keyString;           // 20  src: GUESS (medium)
    unsigned long long mappedString;           // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140d9eb10_entry) == 0x30, "Struct_140d9eb10_entry layout");
}

namespace {
// Struct_140d9eb10_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9eb10_result {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9eb10_result) == 0x10, "Struct_140d9eb10_result layout");
}

namespace {
struct Struct_140d9eb10_newTable;
}

namespace {
// Struct_140d9eb10_newTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9eb10_newTable {
    unsigned long long entryCount;           // 00  src: GUESS (medium)
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9eb10_newTable) == 0x10, "Struct_140d9eb10_newTable layout");
}

namespace {
// Struct_140d9eb10_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9eb10_table {
    Struct_140d9eb10_newTable* table;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140d9eb10_table) == 0x8, "Struct_140d9eb10_table layout");
}

extern "C" void* DAT_143275ae0;
extern "C" float crt_logf(float);  // 1415a993c
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void*, unsigned long long, unsigned long long);  // 140cfe240
extern "C" void GHashSetBase_Add_8bf70(void*, void*, const void*, unsigned long long);  // 140d8bf70

namespace {
__forceinline void rel_ref(unsigned long long refWord /* src: GUESS (medium) */) {
    volatile long* rc = (volatile long*)((refWord & ~3ull) + 8);  // src: GUESS (medium)
    if (_InterlockedExchangeAdd(rc, -1) == 1) {
        void* mgr = GMemory_pGlobalHeap;  // src: GUESS (high)
        ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, (void*)(refWord & ~3ull));  // retail rdx = v & ~3
    }
}
}

extern "C" void* sub_140d9eb10(Struct_140d9eb10_table* table /* src: GUESS (medium) */,
                               unsigned long long hashSalt /* src: GUESS (low) */,
                               unsigned long long newCount /* src: GUESS (medium) */) {
    Struct_140d9eb10_result* result;  // src: GUESS (medium)
    void* mgr;  // src: GUESS (high)
    if (newCount) {
        unsigned long long bucketCount;  // src: GUESS (medium)
        if (newCount >= 8) {
            float log2Input = (float)(long long)(newCount - 1);  // src: GUESS (low)
            if ((long long)(newCount - 1) < 0)
                log2Input = log2Input + 1.8446744e19f;
            bucketCount = 1ULL << (int)(float)((float)(crt_logf(log2Input) / 0.69314718f) + 1.0f);
        } else {
            bucketCount = 8;
        }
        int allocFlags = 2;  // src: GUESS (low)
        mgr = GMemory_pGlobalHeap;
        Struct_140d9eb10_newTable* newTable = (Struct_140d9eb10_newTable*)(*(void* (**)(void*, unsigned long long, int*))(*(char**)mgr + 0x50))(  // src: GUESS (low)
            mgr, 0x20 * bucketCount + 0x10, &allocFlags);  // src: GUESS (medium)
        unsigned long long byteOffset = 0;  // src: GUESS (medium)
        newTable->entryCount = 0;
        newTable->sizeMask = bucketCount - 1;
        if (bucketCount) {
            u64 slotIdx = 0;  // src: GUESS (medium)
            do {
                slotIdx += 4;
                ((unsigned long long*)newTable)[slotIdx - 2] = 0xFFFFFFFFFFFFFFFEull;
                --bucketCount;
            } while (bucketCount);
        }
        if (table->table) {
            unsigned long long remaining = ((Struct_140d9eb10_unk00*)table->table)->sizeMask + 1;  // src: GUESS (medium)
            do {
                Struct_140d9eb10_entry* entry = (Struct_140d9eb10_entry*)((char*)table->table + byteOffset);  // src: GUESS (medium)
                if (entry->nextInChain != 0xFFFFFFFFFFFFFFFEull) {
                    unsigned long long refBlock = entry->keyString & ~3ull;  // src: GUESS (medium)
                    unsigned long long hash = GString_BernsteinHashFunctionCIS((void*)(refBlock + 0xC),  // src: GUESS (medium)
                                                                               *(unsigned long long*)refBlock & 0x7FFFFFFFFFFFFFFFull, 0x1505);
                    GHashSetBase_Add_8bf70(&newTable, (void*)hashSalt, &entry->keyString, hash);  // src: GUESS (low)
                    rel_ref(entry->mappedString);
                    rel_ref(entry->keyString);
                    entry->nextInChain = 0xFFFFFFFFFFFFFFFEull;
                }
                byteOffset += 0x20;
                --remaining;
            } while (remaining);
            mgr = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, table->table);
        }
        result = (Struct_140d9eb10_result*)newTable;
        table->table = newTable;
    } else {
        result = (Struct_140d9eb10_result*)table->table;
        if (table->table) {
            unsigned long long byteOffset = 0;  // src: GUESS (medium)
            unsigned long long remaining = result->sizeMask + 1;  // src: GUESS (medium)
            do {
                Struct_140d9eb10_entry* entry = (Struct_140d9eb10_entry*)((char*)table->table + byteOffset);  // src: GUESS (medium)
                if (entry->nextInChain != 0xFFFFFFFFFFFFFFFEull) {
                    rel_ref(entry->mappedString);
                    rel_ref(entry->keyString);
                    entry->nextInChain = 0xFFFFFFFFFFFFFFFEull;
                }
                byteOffset += 0x20;
                --remaining;
            } while (remaining);
            mgr = GMemory_pGlobalHeap;
            result = (Struct_140d9eb10_result*)((void* (*)(void*, void*))(*(const GMemoryHeap_vtbl**)mgr)->Free)(mgr, table->table);
            table->table = 0;
        }
    }
    return result;
}
