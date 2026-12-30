// name: BSShaderProperty::ReleaseMaterial  // src: GUESS (confidence: medium) (decrements refcount under global recursive lock, unlinks id from hash bucket table, calls destructor)
// sub_141563fc0 -- release one reference to the handle `handle` under the global recursive lock
// (DAT_143698a70 owner / DAT_143698a74 count, gated by DAT_143698a68; acquired with a CAS + Sleep
// spin). On the last reference it unlinks handle's id (+0x2c) from the open-addressing bucket table
// at table+0x30 (splicing or clearing the bucket, raising EINVAL via _errno/_invalid_parameter_noinfo
// on a corrupt chain), bumps the table's modification count (+0x18), and runs the handle's destructor
// (vfunc 0). Returns the recursive-unlock result.
#include "types/BSShaderMaterial.h"
#include "field_vcall_dyn_cast.h"
#include "global_names.h"  // global names

namespace {
// Struct_141563fc0_bucket: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141563fc0_bucket {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141563fc0_bucket) == 0x18, "Struct_141563fc0_bucket layout");
}

namespace {
// Struct_141563fc0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141563fc0_prev {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141563fc0_prev) == 0x18, "Struct_141563fc0_prev layout");
}

// Opaque_141556600_reg8Arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141556600_reg8Arg;

// Opaque_141556600_reg9Arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141556600_reg9Arg;

namespace {
// Struct_141563fc0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141563fc0_table {
    unsigned char _pad_0[0x14];
    unsigned int capacity;                 // 14  src: GUESS (medium)
    int freeCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* sentinel;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    long long entries;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141563fc0_table) == 0x38, "Struct_141563fc0_table layout");
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" char DAT_143698a68;
extern "C" unsigned long DAT_143698a70;
extern "C" long DAT_143698a74;
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, int, void*, void*);  // 140ce2570

extern "C" unsigned long sub_141563fc0(Struct_141563fc0_table* table /* src: GUESS (medium) hash table owner (+0x14, +0x18, +0x20, +0x30) */,
                                       BSShaderMaterial* handle /* src: GUESS (medium) refcounted handle (+0x8 refcount, +0x2c id) */,
                                       Opaque_141556600_reg8Arg* hashKeyA /* src: GUESS (low) forwarded to Hash32 */,
                                       Opaque_141556600_reg9Arg* hashKeyB /* src: GUESS (low) forwarded to Hash32 */) {
    unsigned long result = 0;  // src: GUESS (medium) return value carried through the unlock
    if (g_BSMaterialManager_ctor_flag == 0) return result;

    unsigned long threadId = GetCurrentThreadId();  // src: GUESS (high) compared against lock owner
    if (g_BSShaderMaterialCache_GetOrCreateMaterial_data == threadId) {
        _InterlockedExchangeAdd(&g_BSShaderMaterialCache_GetOrCreateMaterial_int, 1);
        threadId = g_BSShaderMaterialCache_GetOrCreateMaterial_data;
    } else {
        bool got = (_InterlockedCompareExchange(&g_BSShaderMaterialCache_GetOrCreateMaterial_int, 1, 0) == 0);
        if (!got) {
            got = (_InterlockedCompareExchange(&g_BSShaderMaterialCache_GetOrCreateMaterial_int, 1, 0) == 0);
            if (!got) {
                unsigned spinCount = 0;  // src: GUESS (medium) spin iterations before backing off
                for (;;) {
                    spinCount = spinCount + 1;
                    unsigned long sleepMs = 0;  // src: GUESS (medium) argument to Sleep
                    for (;;) {
                        Sleep(sleepMs);
                        if (_InterlockedCompareExchange(&g_BSShaderMaterialCache_GetOrCreateMaterial_int, 1, 0) == 0) goto acquired;
                        if (spinCount < 10000) break;
                        sleepMs = 1;
                    }
                }
            }
        }
    }
acquired:
    g_BSShaderMaterialCache_GetOrCreateMaterial_data = threadId;
    _InterlockedExchangeAdd((long*)&handle->_refCount, -1);
    if ((int)handle->_refCount == 0) {
        unsigned hashOut[2];  // src: GUESS (medium) bucket index output of Hash32
        BSCRC32_CRC_4Bytes(hashOut, handle->hashKey, hashKeyA, hashKeyB);
        int* bucket;  // src: GUESS (medium) current entry in the probe chain
        if (table->entries != 0 &&
            (bucket = (int*)(table->entries +
                             (unsigned long long)((table->capacity - 1u) & hashOut[0]) * 0x18),
             ((Struct_141563fc0_bucket*)bucket)->next != 0)) {
            Struct_141563fc0_prev* prev = 0;  // src: GUESS (medium) previous entry in the chain
            do {
                if (*bucket == (int)handle->hashKey) {
                    Struct_141563fc0_bucket* next = (Struct_141563fc0_bucket*)*(int**)&((Struct_141563fc0_bucket*)bucket)->next;  // src: GUESS (medium) successor entry
                    if ((int*)next == (int*)table->sentinel) {
                        if (prev != 0) prev->next = table->sentinel;
                        bucket[4] = 0;
                        bucket[5] = 0;
                    } else {
                        bucket[4] = 0;
                        bucket[5] = 0;
                        if (next == 0) {
                            bucket[0] = 0;
                            bucket[1] = 0;
                            bucket[2] = 0;
                            bucket[3] = 0;
                            bucket[4] = 0;
                            bucket[5] = 0;
                            bucket = _errno();
                            *bucket = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            int word1 = ((int*)next)[1];  // src: GUESS (low) copied entry words
                            int word2 = ((int*)next)[2];  // src: GUESS (low) copied entry words
                            int word3 = ((int*)next)[3];  // src: GUESS (low) copied entry words
                            *bucket = *(int*)next;
                            bucket[1] = word1;
                            bucket[2] = word2;
                            bucket[3] = word3;
                            ((Struct_141563fc0_bucket*)bucket)->next = next->next;
                        }
                        *(int*)&next->next = 0;
                        ((int*)next)[5] = 0;
                    }
                    table->freeCount = table->freeCount + 1;
                    break;
                }
                int* nextSlot = bucket + 4;  // src: GUESS (medium) link field of the current entry
                prev = (Struct_141563fc0_prev*)bucket;
                bucket = *(int**)nextSlot;
            } while (bucket != (int*)table->sentinel);
        }
        ((void (*)(void**, int))(*(BSShaderMaterial_vtbl**)handle)->__vecDelDtor)((void**)handle, 1);
    }

    result = GetCurrentThreadId();
    if (g_BSShaderMaterialCache_GetOrCreateMaterial_data == result) {
        if (g_BSShaderMaterialCache_GetOrCreateMaterial_int == 1) {
            g_BSShaderMaterialCache_GetOrCreateMaterial_data = 0;
            _InterlockedCompareExchange(&g_BSShaderMaterialCache_GetOrCreateMaterial_int, 0, 1);
            return 1;
        }
        _InterlockedExchangeAdd(&g_BSShaderMaterialCache_GetOrCreateMaterial_int, -1);
    }
    return result;
}
