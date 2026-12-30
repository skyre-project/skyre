// name: GFxHashTable::Resize  // src: GUESS (confidence: medium) (rehashes 24-byte buckets into a new power-of-two array, frees old table; count==0 clears; called fro)
// Table resize/rehash (a3!=0) or clear+free (a3==0) for 24-byte entries at +0x10 with -2 empty sentinel.
#include "types/Struct_140d4fb80.h"
#include "types/GFxHashTableRef.h"
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_140e503e0.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e503e0_table: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140e503e0_table {
    unsigned char _pad_0[0x10];
    unsigned long long probe;           // 10  src: GUESS (medium)
    unsigned long long key;           // 18  src: GUESS (low)
    void* fontHandle;                        // 20  src: GUESS (medium)
};
}
extern "C" void GFxFontHandle_Release(void* self);  // 140d4fb80
extern "C" int* BSTHashMap_InsertOrReplace(void* newTableRef /* src: GUESS (medium) */, void* heap /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */, unsigned long long val /* src: GUESS (medium) */);  // 140e46f60
extern "C" float crt_logf(float);  // 1415a993c
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" unsigned long long* sub_140e503e0(GFxHashTableRef* tableRef /* src: GUESS (medium) */, void* heap /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */) {
    unsigned long long* result;
    if (count) {
        unsigned long long capacity;  // src: GUESS (medium) power-of-two bucket count
        if (count >= 8) {
            float fcount = (float)(long long)(count - 1);  // src: GUESS (medium) float of count-1
            if ((long long)(count - 1) < 0)
                fcount = fcount + 1.8446744e19f;
            capacity = 1ULL << (int)((float)(crt_logf(fcount) / 0.69314718f) + 1.0f);
        } else {
            capacity = 8;
        }
        int allocFlags = 0x144;  // src: GUESS (low) allocator flags
        unsigned long long* newTable = (unsigned long long*)((void* (*)(void*, unsigned long long, int*))(*(const GMemoryHeap_vtbl**)heap)->Alloc_A)(heap, 0x18 * capacity + 0x10, &allocFlags);  // src: GUESS (medium) new bucket array
        unsigned long long offset = 0;  // src: GUESS (medium) byte offset into old table
        newTable[0] = 0;
        newTable[1] = capacity - 1;
        if (capacity) {
            u64 idx = 0;  // src: GUESS (medium) loop index
            do {
                idx += 3;
                newTable[idx - 1] = 0xFFFFFFFFFFFFFFFEULL;
                --capacity;
            } while (capacity);
        }
        if (tableRef->buckets) {
            unsigned long long remaining = (((unsigned long long*)tableRef->buckets))[1] + 1;  // src: GUESS (medium) old bucket count
            do {
                unsigned long long* table = (unsigned long long*)tableRef->buckets;  // src: GUESS (medium) current old table
                if (((Struct_140e503e0_table*)((char*)table + offset))->probe != 0xFFFFFFFFFFFFFFFEULL) {
                    BSTHashMap_InsertOrReplace(&newTable, heap, (char*)table + offset + 0x18, ((Struct_140e503e0_table*)((char*)table + offset))->key);
                    Struct_140d4fb80* entryValue = *(Struct_140d4fb80**)&((Struct_140e503e0_table*)((char*)table + offset))->fontHandle;  // src: GUESS (low) owned pointer [retyped entryValue -> Struct_140d4fb80: GUESS (confidence: low), read off the code]
                    if (entryValue)
                        GFxFontHandle_Release(entryValue);
                    ((Struct_140e503e0_table*)((char*)table + offset))->probe = 0xFFFFFFFFFFFFFFFEULL;
                }
                offset += 0x18;
                --remaining;
            } while (remaining);
            ((void* (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, tableRef->buckets);
        }
        result = newTable;
        *(unsigned long long**)&tableRef->buckets = newTable;
    } else {
        result = (unsigned long long*)tableRef->buckets;
        if (result) {
            unsigned long long offset = 0;  // src: GUESS (medium) byte offset into table
            unsigned long long remaining = ((Struct_140e503e0*)result)->sizeMask + 1;  // src: GUESS (medium) bucket count
            do {
                unsigned long long* table = (unsigned long long*)tableRef->buckets;  // src: GUESS (medium) current table
                if (((Struct_140e503e0_table*)((char*)table + offset))->probe != 0xFFFFFFFFFFFFFFFEULL) {
                    Struct_140d4fb80* entryValue = *(Struct_140d4fb80**)&((Struct_140e503e0_table*)((char*)table + offset))->fontHandle;  // src: GUESS (low) owned pointer
                    if (entryValue)
                        GFxFontHandle_Release(entryValue);
                    ((Struct_140e503e0_table*)((char*)table + offset))->probe = 0xFFFFFFFFFFFFFFFEULL;
                }
                offset += 0x18;
                --remaining;
            } while (remaining);
            result = (unsigned long long*)((void* (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, tableRef->buckets);
            tableRef->buckets = 0;
        }
    }
    return result;
}
