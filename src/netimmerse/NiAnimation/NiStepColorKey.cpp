// NiStepColorKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStepColorKey.h
#include "types/NiStepColorKey.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/NiStream.h"
#include "skd_ints.h"
#include <stdint.h>
#include <stddef.h>
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));
extern "C" void NiColorKey_LoadBinary(void* p, NiStream* ctx);
extern "C" void sub_140f92770(void* p);
extern "C" void EmptyFunction_92780(void* p);
extern "C" __int64 NiColorKey_SaveBinary(__int64 context /* src: GUESS (medium) */, __int64 record /* src: GUESS (medium) */);
namespace {
// Struct_140f92580_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f92580_block {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned char keys[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f92580_block) == 0x10, "Struct_140f92580_block layout");
}
namespace {
// Struct_140f92580_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f92580_records {
    void* keys;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f92580_records) == 0x8, "Struct_140f92580_records layout");
}
extern "C" char NiAnimationKey_OkayToInsert(float a1, char* p, unsigned int n, unsigned int* out, unsigned int k);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);
extern "C" void NiColorKey_GenInterpDefault(__m128i* out, float a1, char* p, unsigned int n, unsigned int m, unsigned char k);

// sub_140f922e0  name: NiStepColorKey::CreateFromStream  // src: LE_MAP (?CreateFromStream@NiStepColorKey@@KAPAVNiAnimationKey@@AAVNiStream@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void* NiStepColorKey::CreateFromStream(NiStream* ctx /* src: GUESS (low) */, unsigned count /* src: GUESS (medium) */) {
    SKD_FN(140f922e0);
    u64 productHi;  // src: GUESS (medium) high half of 0x14 * count
    // 0x14-byte elements; saturate on overflow
    unsigned long long productLo = _umul128(0x14ull, count, &productHi);
    u64 allocSize = productHi ? ~0ull : productLo;  // src: GUESS (medium)
    unsigned long long totalSize = allocSize + 8;  // src: GUESS (medium)
    if (totalSize < allocSize) totalSize = ~0ull;
    // one-time init of the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned long long* header = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, totalSize, 0, 0);  // src: GUESS (medium)
    char* elements;  // src: GUESS (medium)
    if (header) {
        *header = count;
        elements = (char*)(header + 1);
        EHVectorConstructorIterator(elements, 0x14, count, sub_140f92770, EmptyFunction_92780);  // src: GUESS (low)
    } else {
        elements = 0;
    }
    if (count) {
        char* cursor = elements;  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (medium)
        do {
            NiColorKey_LoadBinary(cursor, ctx);
            cursor += 0x14;
            remaining--;
        } while (remaining);
    }
    return elements;  // src: GUESS (low)
}

// sub_140f923f0  name: NiStepColorKey::SaveToStream  // src: FO4_PDB (?SaveToStream@NiStepColorKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 9.8)
// static
__int64 NiStepColorKey::SaveToStream(__int64 context /* src: GUESS (low) */, __int64 records /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f923f0);
    __int64 lastResult;  // src: GUESS (medium)
    if (count) {
        ptrdiff_t remaining = count;  // src: GUESS (medium)
        do {
            // each record is 0x14 bytes
            lastResult = NiColorKey_SaveBinary(context, records);  // src: GUESS (low)
            records += 0x14;
            --remaining;
        } while (remaining);
    }
    return lastResult;  // src: GUESS (low)
}

// sub_140f92580  name: NiStepColorKey::Insert  // src: FO4_PDB (?Insert@NiStepColorKey@@KA_NMAEAPEAVNiAnimationKey@@AEAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Grows a 20-byte-record array at *a2 (count *a3), appends one record built from a1 and sub_140f6f310 output; returns 1 on success.
// static
char NiStepColorKey::Insert(float value /* src: GUESS (low) */, void* records__p, unsigned int* count /* src: GUESS (high) */) {
    SKD_FN(140f92580);
    Struct_140f92580_records* records /* src: GUESS (medium) */ = (Struct_140f92580_records*)records__p;
    char* data = (char*)records->keys;  // src: GUESS (medium)
    unsigned int insertIndex;  // src: GUESS (medium)
    if (!NiAnimationKey_OkayToInsert(value, data, *count, &insertIndex, 0x14))
        return 0;
    unsigned long long newCount = (unsigned int)(*count + 1);  // src: GUESS (medium)
    u64 hi;  // src: GUESS (high)
    // 20 bytes per record; saturate on overflow
    unsigned long long bytes = _umul128(20, newCount, &hi);  // src: GUESS (medium)
    if (hi)
        bytes = ~0ull;
    // 8-byte count header sits in front of the records
    unsigned long long allocSize = bytes + 8;  // src: GUESS (medium)
    if (allocSize < bytes)
        allocSize = ~0ull;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140f92580_block* block = (Struct_140f92580_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium)
    char* newData;  // src: GUESS (medium)
    if (block) {
        block->count = newCount;
        newData = (char*)&block->keys;
        EHVectorConstructorIterator(newData, 0x14, newCount, sub_140f92770, EmptyFunction_92780);
    } else {
        newData = nullptr;
    }
    // copy head, then shift the tail up by one record
    memcpy(newData, data, 20ull * insertIndex);
    unsigned int newTotal = *count;  // src: GUESS (medium)
    if (*count > insertIndex) {
        memcpy(newData + 20ull * (insertIndex + 1), data + 20ull * insertIndex, (unsigned int)(20u * (newTotal - insertIndex)));
        newTotal = *count;
    }
    __m128i record;  // src: GUESS (medium)
    NiColorKey_GenInterpDefault(&record, value, data, 5, newTotal, 0x14);
    u64 slot = 5ull * insertIndex;  // src: GUESS (medium)
    *(float*)(newData + 4 * slot) = value;
    _mm_storeu_si128((__m128i*)(newData + 4 * slot + 4), _mm_loadu_si128(&record));
    ++*count;
    // release the old block, including its count header
    if (data) {
        CRT_EHVectorDestructorIterator(data, 0x20 - 0xC, *(unsigned long long*)(data - 8), EmptyFunction_92780);
        operator_delete_array_sized(data - 8, 20ull * (*(unsigned long long*)(data - 8)) + 8);
    }
    records->keys = newData;
    return 1;
}
