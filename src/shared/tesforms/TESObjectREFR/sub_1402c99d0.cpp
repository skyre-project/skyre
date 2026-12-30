// name: BSTHashMap::Remove  // src: GUESS (confidence: medium) (walks a bucket chain comparing the key, unlinks the match, then releases a recursive thread-owned lo)
// Hash-table bucket removal under a recursive lock (thread-owner + recursion count), sub_1402c99d0.
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402c99d0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c99d0_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c99d0_bucket) == 0x10, "Struct_1402c99d0_bucket layout");
}

namespace {
// Struct_1402c99d0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c99d0_next {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c99d0_next) == 0x10, "Struct_1402c99d0_next layout");
}

namespace {
// Struct_1402c99d0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c99d0_prev {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c99d0_prev) == 0x10, "Struct_1402c99d0_prev layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);

extern "C" int DAT_1431df130;
extern "C" int DAT_1431df134;
extern "C" int DAT_14207bb14;
extern "C" int DAT_14207bb18;
extern "C" void* DAT_14207bb30;
extern "C" void* DAT_14207bb20;

extern "C" unsigned long sub_1402c99d0(unsigned* key /* src: GUESS (medium) */) {
    Struct_1402c99d0_bucket* bucket;  // src: GUESS (medium)
    Struct_1402c99d0_prev* prev;  // src: GUESS (medium)
    Struct_1402c99d0_next* next;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    unsigned long threadId;  // src: GUESS (high)
    // Acquire the recursive lock: DAT_1431df130 holds the owner thread id, DAT_1431df134 the recursion count.
    BSRecursiveLock_Lock(&g_BSTHashMap_Remove_c99d0_lock, 0);
    BSCRC32_CRC_4Bytes(&hash, *key);
    if (g_BSTHashMap_Remove_c99d0_ptr_2) {
        bucket = &((Struct_1402c99d0_bucket*)g_BSTHashMap_Remove_c99d0_ptr_2)[(size_t)(hash & (unsigned)(g_ClearFormCaches_int - 1))];
        if (bucket->next) {
            prev = 0;
            while (bucket->key != *key) {
                prev = (Struct_1402c99d0_prev*)bucket;
                bucket = (Struct_1402c99d0_bucket*)bucket->next;
                if ((char*)bucket == (char*)g_BSTHashMap_Remove_c99d0_ptr)
                    goto LABEL_16;
            }
            next = (Struct_1402c99d0_next*)bucket->next;
            if ((char*)next == (char*)g_BSTHashMap_Remove_c99d0_ptr) {
                if (prev)
                    prev->next = (char*)g_BSTHashMap_Remove_c99d0_ptr;
                bucket->next = 0;
            } else {
                bucket->next = 0;
                if (next) {
                    _mm_storeu_ps((float*)bucket, _mm_loadu_ps((float*)next));
                } else {
                    *(char**)bucket = 0;
                    bucket->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                next->next = 0;
            }
            g_BSTHashMap_Remove_c99d0_count++;
        }
    }
LABEL_16:
    _mm_lfence();
    threadId = GetCurrentThreadId();
    if ((unsigned long)g_BSTHashMap_Remove_c99d0_lock == threadId) {
        if (g_BSTHashMap_Remove_c99d0_int == 1) {
            g_BSTHashMap_Remove_c99d0_lock = 0;
            _mm_mfence();
            return _InterlockedCompareExchange((long volatile*)&g_BSTHashMap_Remove_c99d0_int, 0, 1);
        } else {
            _InterlockedDecrement((long volatile*)&g_BSTHashMap_Remove_c99d0_int);
        }
    }
    return threadId;  // src: GUESS (low)
}
