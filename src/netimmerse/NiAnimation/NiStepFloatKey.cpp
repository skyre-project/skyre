// NiStepFloatKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStepFloatKey.h
#include "types/NiStepFloatKey.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/NiStream.h"
#include "skd_ints.h"
#include <stdint.h>
#include <stddef.h>
#include "types/Struct_140f60230.h"
#include <new>
#include <windows.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));
extern "C" void NiFloatKey_LoadBinary(char* elem, NiStream* stream);
extern "C" void __cdecl sub_140f92e10(void* p);
extern "C" void __cdecl EmptyFunction_92e20(void* p);
extern "C" void NiFloatKey_SaveBinary(Struct_140f60230* a1, __int64 a2);
namespace {
struct Elem8 {
    char d[8];
    Elem8() { ((void (*)(void* p))sub_140f92e10)(this); }
    ~Elem8() { ((void (*)(void* p))EmptyFunction_92e20)(this); }
    static void* operator new[](size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete[](void*) {}
};
}
extern "C" bool NiAnimationKey_OkayToInsert(float a1, void* p, unsigned int n, void* out, unsigned char b);
extern "C" float NiFloatKey_GenInterpDefault(float a1, float* p, unsigned int r8, unsigned int r9, unsigned char b);
namespace {
// Struct_140f92c10_mem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f92c10_mem {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned char keys[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f92c10_mem) == 0x10, "Struct_140f92c10_mem layout");
}
namespace {
// Struct_140f92c10_vec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f92c10_vec {
    void* keys;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f92c10_vec) == 0x8, "Struct_140f92c10_vec layout");
}
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
extern "C" void operator_delete_array_sized(void*, unsigned long long);
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);

// sub_140f92970  name: NiStepFloatKey::CreateFromStream  // src: FO4_PDB (?CreateFromStream@NiStepFloatKey@@KAPEAVNiAnimationKey@@AEAVNiStream@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 5.7)
// sub_140f92970: allocate cookie-prefixed array of a2 elements (8-byte each), construct them, return element base
// static
unsigned long long* NiStepFloatKey::CreateFromStream(NiStream* ctx /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f92970);
    unsigned long long hi;  // src: GUESS (medium) (high half of 128-bit product)
    unsigned long long lo = _umul128(8, count, &hi);  // src: GUESS (medium) (low half of 128-bit product)
    unsigned long long size = hi ? 0xFFFFFFFFFFFFFFFFULL : lo;  // src: GUESS (medium) (payload bytes, saturated)
    unsigned long long totalSize = size + 8;  // src: GUESS (medium) (payload plus count cookie)
    if (totalSize < size)
        totalSize = 0xFFFFFFFFFFFFFFFFULL;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned long long* block = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, totalSize, 0, false);  // src: GUESS (medium) (raw allocation)
    unsigned long long* elements;  // src: GUESS (medium) (element base after cookie)
    if (block) {
        *block = count;
        elements = block + 1;
        EHVectorConstructorIterator(elements, 8, count, sub_140f92e10, EmptyFunction_92e20);  // src: GUESS (low)
    } else {
        elements = 0;
    }
    if (count) {
        u64 remaining = count;  // src: GUESS (high) (loop counter, do-while on count)
        char* cursor = (char*)elements;  // src: GUESS (high) (walks elements, 8 bytes each)
        do {
            NiFloatKey_LoadBinary(cursor, ctx);
            cursor += 8;
            --remaining;
        } while (remaining);
    }
    return elements;  // src: GUESS (low)
}

// sub_140f92a80  name: NiStepFloatKey::SaveToStream  // src: FO4_PDB (?SaveToStream@NiStepFloatKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 10.0)
// static
__int64 NiStepFloatKey::SaveToStream(Struct_140f60230* target /* src: GUESS (low) */, ptrdiff_t entries /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f92a80);
    s64 returnValue;  // src: GUESS (low) // never assigned on the count == 0 path, kept as-is
    if (count) {
        u64 remaining = count;  // src: GUESS (medium)
        do {
            NiFloatKey_SaveBinary(target, entries);
            entries += 8;  // walks an array of 8-byte entries
            --remaining;
        } while (remaining);
    }
    return returnValue;  // src: GUESS (low)
}

// sub_140f92b00  name: NiStepFloatKey::CreateArray  // src: FO4_PDB (?CreateArray@NiStepFloatKey@@KAPEAVNiAnimationKey@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 5.4 above the next one)
// sub_140f92b00: new Elem[a1] (8-byte element with ctor/dtor, count header) via allocator sub_140cde250; returns element base or null.
// static
unsigned long long* NiStepFloatKey::CreateArray(unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f92b00);
    return (unsigned long long*)new Elem8[count];
}

// sub_140f92c10  name: NiStepFloatKey::Insert  // src: LE_MAP (?Insert@NiStepFloatKey@@KA_NMAAPAVNiAnimationKey@@AAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f92c10: insert a (float,float) pair into a headered vector at a sorted position; reallocates and copies.
// static
char NiStepFloatKey::Insert(float value /* src: GUESS (medium) */, void* vec__p, unsigned int* count /* src: GUESS (medium) */) {
    SKD_FN(140f92c10);
    Struct_140f92c10_vec* vec /* src: GUESS (medium) */ = (Struct_140f92c10_vec*)vec__p;
    char* data = (char*)vec->keys;  // src: GUESS (medium)
    char* newData = nullptr;  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (medium)
    // binary-search the sorted position; bail out if the pair is rejected
    if (!NiAnimationKey_OkayToInsert(value, data, *count, &index, 8))
        return 0;
    unsigned long long newCount = (unsigned long long)*count + 1;  // src: GUESS (medium)
    u64 hiPart;  // src: GUESS (high)
    unsigned long long bytes = _umul128(newCount, 8, &hiPart);  // src: GUESS (medium)
    if (hiPart)
        bytes = 0xFFFFFFFFFFFFFFFFULL;
    u64 allocSize = bytes + 8;  // src: GUESS (medium)
    if (allocSize < bytes)
        allocSize = 0xFFFFFFFFFFFFFFFFULL;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140f92c10_mem* mem = (Struct_140f92c10_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium)
    if (mem) {
        mem->count = newCount;
        newData = (char*)&mem->keys;
        EHVectorConstructorIterator(newData, 8, newCount, sub_140f92e10, EmptyFunction_92e20);
    }
    // copy the elements before the insertion point
    crt_memcpy(newData, data, 8ULL * index);
    unsigned int oldCount = *count;  // src: GUESS (medium)
    if (*count > index) {
        // shift the tail up by one slot
        crt_memcpy(&newData[8 * index + 8], &data[8 * index], (unsigned int)((oldCount - index) << 3));
        oldCount = *count;
    }
    float otherValue = NiFloatKey_GenInterpDefault(value, (float*)data, 5, oldCount, 8);  // src: GUESS (low)
    u64 slot = index;  // src: GUESS (medium)
    *(float*)&newData[8 * slot] = value;
    *(float*)&newData[8 * slot + 4] = otherValue;
    ++*count;
    if (data) {
        CRT_EHVectorDestructorIterator(data, 8, *(unsigned long long*)(data - 8), EmptyFunction_92e20);
        operator_delete_array_sized(
            data - 8, 8ULL * *(unsigned long long*)(data - 8) + 8);
    }
    vec->keys = newData;
    return 1;
}
