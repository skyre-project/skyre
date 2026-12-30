// name: BSFixedString::Intern  // src: GUESS (confidence: medium) (looks up string in global hash table under critical section, bumps refcount or allocates header plus)
// sub_140f1a500: intern string into global string table (0x14331dbe8)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f1a500_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1a500_table {
    unsigned char _pad_0[0x3080];
    unsigned char lock[0x8];  // 3080  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f1a500_table) == 0x3088, "Struct_140f1a500_table layout");
}

namespace {
// Struct_140f1a500_table2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1a500_table2 {
    unsigned char _pad_0[0x3080];
    unsigned char lock[0x8];  // 3080  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f1a500_table2) == 0x3088, "Struct_140f1a500_table2 layout");
}

namespace {
// Struct_140f1a500_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1a500_slot {
    unsigned char _pad_0[0x14];
    unsigned short entryCount;  // 14  src: GUESS (medium)
    unsigned char _pad_16[0x2];
};
static_assert(sizeof(Struct_140f1a500_slot) == 0x18, "Struct_140f1a500_slot layout");
}

typedef uint64_t u64;

extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" unsigned ComputeStringHashMod513(char* table, const char* str, u64 len);  // 140f1adb0
extern "C" unsigned int NiTPrimitiveArray_T_AddFirstEmpty_1afd0(void* a, void* pv);  // 140f1afd0

extern "C" char* DAT_14331dbe8;
extern "C" u64 DAT_14331dbe0;
extern "C" u64 DAT_14331dbd8;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140f1a500(const char* src /* src: GUESS (high) */) {
    if (!src)
        return nullptr;

    // strlen of the input
    u64 strLen = -1;  // src: GUESS (low)
    do {
        ++strLen;
    } while (src[strLen] != 0);

    EnterCriticalSection((LPCRITICAL_SECTION)(g_GetOrCreateSingletonPool_ptr + 0x3080));
    Struct_140f1a500_table* table = (Struct_140f1a500_table*)g_GetOrCreateSingletonPool_ptr;  // src: GUESS (medium)
    unsigned bucket = ComputeStringHashMod513((char*)table, src, strLen);  // src: GUESS (medium)
    EnterCriticalSection((LPCRITICAL_SECTION)&table->lock);

    // look for an existing interned copy in this bucket
    u64 bucketOff = (u64)bucket * 0x18;  // src: GUESS (medium)
    unsigned bucketCount = *(uint16_t*)((char*)table + bucketOff + 0x12);  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (bucketCount) {
        char** bucketEntries = *(char***)((char*)table + bucketOff + 0x8);  // src: GUESS (medium)
        while (true) {
            char* entry = bucketEntries[i];  // src: GUESS (medium)
            if (entry == src)
                break;
            // length check first, then byte compare
            if (entry && *(uint32_t*)(entry - 8) == strLen) {
                const unsigned char* cur = (const unsigned char*)entry;  // src: GUESS (low)
                ptrdiff_t diff = src - entry;  // src: GUESS (low)
                int d;  // src: GUESS (low)
                int c;  // src: GUESS (low)
                do {
                    c = cur[diff];
                    d = *cur - c;
                    if (d != 0)
                        break;
                    ++cur;
                } while (c != 0);
                if (d == 0)
                    break;
            }
            if (++i >= bucketCount)
                goto not_found;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&table->lock);
        if (bucketEntries[i]) {
            // found: bump the refcount stored just before the string
            _InterlockedIncrement64((volatile long long*)(bucketEntries[i] - 0x10));
            LeaveCriticalSection((LPCRITICAL_SECTION)(g_GetOrCreateSingletonPool_ptr + 0x3080));
            return bucketEntries[i];  // src: GUESS (low)
        }
    } else {
    not_found:
        LeaveCriticalSection((LPCRITICAL_SECTION)&table->lock);
    }

    // not found: allocate header (refcount, length) + string copy
    TagScope guard1(0x3D);  // src: GUESS (medium)
    u64 allocSize = strLen + 0x11;  // src: GUESS (medium)
    if ((allocSize & 7) != 0)
        allocSize += 8 - (allocSize & 7);

    u64* mem = (u64*)crt_NiMalloc(allocSize);  // src: GUESS (medium)
    char* strPtr = (char*)(mem + 2);  // src: GUESS (medium)
    u64 key = (u64)strPtr;  // src: GUESS (medium)
    mem[0] = 1;
    mem[1] = strLen;
    memcpy(strPtr, src, strLen + 1);

    Struct_140f1a500_table2* table2 = (Struct_140f1a500_table2*)g_GetOrCreateSingletonPool_ptr;  // src: GUESS (medium)
    {
        TagScope guard2(0x3D);  // src: GUESS (medium)
        unsigned secondBucket = ComputeStringHashMod513((char*)table2, strPtr, strLen);  // src: GUESS (medium)
        EnterCriticalSection((LPCRITICAL_SECTION)&table2->lock);
        Struct_140f1a500_slot* slot = &((Struct_140f1a500_slot*)table2)[(u64)secondBucket];  // src: GUESS (medium)
        if (slot->entryCount != 0)
            ++g_BSFixedString_Intern_count_2;
        NiTPrimitiveArray_T_AddFirstEmpty_1afd0(slot, &key);
        ++g_BSFixedString_Intern_count;
        LeaveCriticalSection((LPCRITICAL_SECTION)&table2->lock);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(g_GetOrCreateSingletonPool_ptr + 0x3080));
    return strPtr;
}
