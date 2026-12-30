// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (rounds capacity to a power of two, rehashes live entries into a new table, releases payload refcount)
// sub_140d9ed70: release/resize a 0x20-stride refcounted slot table pointed to by *a1 (a3 = new capacity hint; 0 = clear).
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d9ed70_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9ed70_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9ed70_result) == 0x10, "Struct_140d9ed70_result layout");
}

namespace {
// Struct_140d9ed70_newTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9ed70_newTable {
    long long entryCount;                    // 00  src: GUESS (medium)
    long long sizeMask;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9ed70_newTable) == 0x10, "Struct_140d9ed70_newTable layout");
}

extern "C" __int64 sub_140d8c110(__int64*, __int64, __int64, __int64);
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" __int64 GHashSetBase_dtor_8e070(__int64*);  // 140d8e070
extern "C" float crt_logf(float);  // 1415a993c
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void*, unsigned long long, unsigned long long);  // 140cfe240
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" float DAT_141b5c090;
extern "C" float DAT_141a27a4c;
extern "C" float DAT_141b5be28;

extern "C" __int64 sub_140d9ed70(s64* tablePtr /* src: GUESS (medium) */, __int64 ctx /* src: GUESS (low) */, unsigned __int64 newCapacity /* src: GUESS (high) */) {
    Struct_140d9ed70_result* result;  // src: GUESS (medium)
    __int64 byteOffset;  // src: GUESS (medium)
    __int64 remaining;  // src: GUESS (medium)
    __int64 oldTable;  // src: GUESS (medium)
    __int64 cleanupObj;  // src: GUESS (low)
    __int64 slotCount;  // src: GUESS (medium)
    float log2Input;  // src: GUESS (low)
    int allocFlags;  // src: GUESS (low)
    Struct_140d9ed70_newTable* newTable;  // src: GUESS (medium)
    if (newCapacity) {
        if (newCapacity >= 8) {
            // Round capacity up to a power of two via log2.
            log2Input = (float)(long long)(newCapacity - 1);
            if ((__int64)(newCapacity - 1) < 0)
                log2Input = log2Input + kFloat_1p844674e19;
            slotCount = 1LL << (int)(float)((float)(crt_logf(log2Input) / kFloat_0p6931472) + kFloat_1_copy10);
        } else {
            slotCount = 8;
        }
        allocFlags = 2;
        newTable = (Struct_140d9ed70_newTable*)((__int64 (*)(void*, __int64, __int64, int*))GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E)(
            GMemory_pGlobalHeap, ctx, 0x20 * slotCount + 0x10, &allocFlags);
        newTable->entryCount = 0;
        newTable->sizeMask = slotCount - 1;
        if (slotCount) {
            s64 initIdx = 0;  // src: GUESS (medium)
            do {
                initIdx += 4;
                ((__int64*)newTable)[initIdx - 2] = -2;
                --slotCount;
            } while (slotCount);
        }
        if (*tablePtr) {
            __int64 entryOffset = 0;  // src: GUESS (medium)
            __int64 entryCount = *(__int64*)(*tablePtr + 8) + 1;  // src: GUESS (medium)
            do {
                __int64 snapshot = *tablePtr;  // src: GUESS (medium)
                if (*(__int64*)(entryOffset + snapshot + 0x10) != -2) {
                    // Re-insert live entry into the new table, then release its refcounted payload.
                    __int64 newKey = GString_BernsteinHashFunctionCIS(  // src: GUESS (low)
                        (const void*)((*(__int64*)(entryOffset + snapshot + 0x20) & ~3LL) + 0xC),
                        *(__int64*)(*(__int64*)(entryOffset + snapshot + 0x20) & ~3LL) & 0x7FFFFFFFFFFFFFFFLL,
                        0x1505);  // src: GUESS (low)
                    sub_140d8c110((__int64*)&newTable, ctx, entryOffset + snapshot + 0x20, newKey);  // src: GUESS (low)
                    __int64 extra = *(__int64*)(entryOffset + snapshot + 0x28);  // src: GUESS (low)
                    if (extra)
                        GRefCountNTSImpl_Release((void*)extra);
                    if (_InterlockedExchangeAdd(
                            (volatile long*)((*(__int64*)(entryOffset + snapshot + 0x20) & ~3LL) + 8), -1) == 1)
                        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*(__int64*)(entryOffset + snapshot + 0x20) & ~3LL));
                    *(__int64*)(entryOffset + snapshot + 0x10) = -2;
                }
                entryOffset += 0x20;
                --entryCount;
            } while (entryCount);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*tablePtr));
        }
        *tablePtr = (__int64)newTable;
        newTable = 0;
        return GHashSetBase_dtor_8e070((__int64*)&newTable);
    } else {
        // Clear path: release every live entry and free the table.
        result = (Struct_140d9ed70_result*)*tablePtr;
        if (result) {
            byteOffset = 0;
            remaining = result->sizeMask + 1;
            do {
                oldTable = *tablePtr;
                if (*(__int64*)(byteOffset + oldTable + 0x10) != -2) {
                    cleanupObj = *(__int64*)(byteOffset + oldTable + 0x28);
                    if (cleanupObj)
                        GRefCountNTSImpl_Release((void*)cleanupObj);
                    if (_InterlockedExchangeAdd(
                            (volatile long*)((*(__int64*)(byteOffset + oldTable + 0x20) & ~3LL) + 8), -1) == 1)
                        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*(__int64*)(byteOffset + oldTable + 0x20) & ~3LL));
                    *(__int64*)(byteOffset + oldTable + 0x10) = -2;
                }
                byteOffset += 0x20;
                --remaining;
            } while (remaining);
            result = (Struct_140d9ed70_result*)((__int64 (*)(void*, __int64))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *tablePtr);
            *tablePtr = 0;
        }
        return (__int64)result;
    }
}
