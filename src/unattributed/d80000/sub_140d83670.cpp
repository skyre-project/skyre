#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d83670_entries: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140d83670_entries {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    int kind;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    void* resource;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140d83670_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d83670_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long capacityMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d83670_unk00) == 0x10, "Struct_140d83670_unk00 layout");
}

namespace {
struct Struct_140d83670_newTable;
}

// Opaque_140d83670_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d83670_ctx;

namespace {
// Struct_140d83670_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d83670_entry {
    unsigned char _pad_0[0x10];
    unsigned long long next;           // 10  src: GUESS (medium)
    unsigned int hash;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    int kind;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    void* resource;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d83670_entry) == 0x30, "Struct_140d83670_entry layout");
}

namespace {
// Struct_140d83670_newTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d83670_newTable {
    unsigned long long entryCount;           // 00  src: GUESS (medium)
    unsigned long long capacityMask;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d83670_newTable) == 0x10, "Struct_140d83670_newTable layout");
}

namespace {
// Struct_140d83670_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d83670_table {
    Struct_140d83670_newTable* table;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d83670_table) == 0x8, "Struct_140d83670_table layout");
}
// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (capacity 0 frees all entries and the table; otherwise builds a power-of-two bucket array and rehashe)
// sub_140d83670: resize/clear a 32-byte-entry hash table in *a1 (key -2 = empty), releasing entries via sub_140d07fb0.
extern "C" float crt_logf(float x);  // 1415a993c
extern "C" void BSTScatterTable_Insert_7a0d0(void** slot, void* a2, void* key, unsigned long long h);  // 140d7a0d0
extern "C" void GFxResource_Release_07fb0(void* self);  // 140d07fb0
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_140d83670  name: GHashSetBase::setRawCapacity  // src: GUESS (confidence: high) (capacity 0 frees all, else builds a power-of-two table and rehashes; entries are resource id to resource handle)
extern "C" void* sub_140d83670(Struct_140d83670_table* table /* src: GUESS (medium) */, Opaque_140d83670_ctx* ctx /* src: GUESS (low) */, size_t capacity /* src: GUESS (medium) */) {
    void* retval;  // src: GUESS (medium)
    if (capacity == 0) {
        // Clear path: free every live entry, then release the table itself.
        retval = table->table;
        if (retval) {
            unsigned long long byteOffset = 0;  // src: GUESS (medium)
            unsigned long long remaining = ((Struct_140d83670_unk00*)table->table)->capacityMask + 1;  // src: GUESS (medium)
            do {
                char* entries = (char*)table->table;  // src: GUESS (medium)
                if (((Struct_140d83670_entries*)((char*)entries + byteOffset))->next != ~1ULL) {
                    if (((Struct_140d83670_entries*)((char*)entries + byteOffset))->kind == 0) {
                        void* payload = ((Struct_140d83670_entries*)((char*)entries + byteOffset))->resource;  // src: GUESS (medium)
                        if (payload)
                            GFxResource_Release_07fb0(payload);
                    }
                    ((Struct_140d83670_entries*)((char*)entries + byteOffset))->next = ~1ULL;
                }
                byteOffset += 0x20;
                --remaining;
            } while (remaining);
            retval = ((void* (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, table->table);
            table->table = 0;
        }
    } else {
        unsigned long long bucketCount;  // src: GUESS (medium)
        int allocFlags;  // src: GUESS (low)
        Struct_140d83670_newTable* newTable;  // src: GUESS (medium)
        if (capacity >= 8) {
            // Bucket count is the next power of two above log2(capacity).
            float logInput = (float)(long long)(capacity - 1);  // src: GUESS (low)
            if ((long long)(capacity - 1) < 0)
                logInput = logInput + 1.8446744e19f;
            bucketCount = 1ULL << (int)(float)((crt_logf(logInput) / 0.69314718f) + 1.0f);
        } else {
            bucketCount = 8;
        }
        allocFlags = 2;
        newTable = (Struct_140d83670_newTable*)((void* (*)(void*, void*, unsigned long long, int*))GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E)(GMemory_pGlobalHeap, ctx, bucketCount * 0x20 + 0x10, &allocFlags);
        unsigned long long offset = 0;  // src: GUESS (medium)
        newTable->entryCount = 0;
        newTable->capacityMask = bucketCount - 1;
        if (bucketCount) {
            u64 slotIdx = 0;  // src: GUESS (low)
            do {
                slotIdx += 4;
                ((unsigned long long*)newTable)[slotIdx - 2] = ~1ULL;
                --bucketCount;
            } while (bucketCount);
        }
        if (table->table) {
            // Rehash every live entry from the old table into the new one.
            unsigned long long remaining = ((Struct_140d83670_unk00*)table->table)->capacityMask + 1;  // src: GUESS (medium)
            do {
                char* entries = (char*)table->table;  // src: GUESS (medium)
                Struct_140d83670_entry* entry = (Struct_140d83670_entry*)(entries + offset);  // src: GUESS (medium)
                if (entry->next != ~1ULL) {
                    unsigned int hash = entry->hash;  // src: GUESS (medium)
                    // Insert takes the key hash folded as h ^ (h >> 8).
                    BSTScatterTable_Insert_7a0d0((void**)&newTable, ctx, &entry->hash,
                                                 (unsigned long long)hash ^ ((unsigned long long)hash >> 8));
                    if (entry->kind == 0) {
                        void* payload = entry->resource;  // src: GUESS (medium)
                        if (payload)
                            GFxResource_Release_07fb0(payload);
                    }
                    entry->next = ~1ULL;
                }
                offset += 0x20;
                --remaining;
            } while (remaining);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, table->table);
        }
        retval = newTable;
        table->table = newTable;
    }
    return retval;  // src: GUESS (low)
}
