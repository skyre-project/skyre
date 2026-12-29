// NiStepRotKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStepRotKey.h
#include "types/NiStepRotKey.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/BSStream.h"
#include "skd_ints.h"
#include <stdint.h>
#include "types/Struct_140f60230.h"
#include <stddef.h>
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void NiRotKey_LoadBinary(void* elem, BSStream* stream);  // 140f6f530
extern "C" void NiStepRotKey_ctor(void* p);  // 140f93c20
extern "C" void EmptyFunction_93c50(void* p);  // 140f93c50
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long long NiRotKey_SaveBinary(long long a1, long long a2);  // 140f6f580
namespace {
// Struct_140f93a00_newArr_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f93a00_newArr_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0xC];
};
static_assert(sizeof(Struct_140f93a00_newArr_el) == 0x14, "Struct_140f93a00_newArr_el layout");
}
extern "C" bool NiAnimationKey_OkayToInsert(float a1, void* a2, unsigned int a3, void* a4, unsigned char a5);  // 140f60810
extern "C" void NiRotKey_FillDerivedVals(void* a1, unsigned int a2, unsigned char a3);  // 140f6f670
extern "C" void* NiRotKey_GenInterpDefault(void* a1, float a2, char* a3, int a4, unsigned a5, unsigned char a6);  // 140f6fa90
extern "C" void operator_delete_array_sized(__int64 aw1);  // 1415a7f50
// 1415a7f50
namespace {
// 16-byte value payload of an element
struct Val16 {
    uint32_t w[4];  // src: GUESS (low)
};

// 20-byte keyframe element: time + 16-byte value
struct Elem20 {
    float t;  // src: GUESS (medium)
    Val16 v;  // src: GUESS (medium)
    Elem20() { ((char* (*)(char* a1))NiStepRotKey_ctor)((char*)this); }
    ~Elem20() { EmptyFunction_93c50(this); }
    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete[](void* p, size_t) noexcept {
        operator_delete_array_sized((__int64)p);
    }
};
}

// sub_140f93760  name: NiStepRotKey::CreateFromStream  // src: FO4_PDB (?CreateFromStream@NiStepRotKey@@KAPEAVNiAnimationKey@@AEAVNiStream@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 2.6 above the next one)
// sub_140f93760: MM-allocate n*0x14+8 bytes, store count, ctor-iterate n 0x14-byte elements, init each via sub_140f6f530.
// static
unsigned long long* NiStepRotKey::CreateFromStream(BSStream* initCtx /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f93760);
    u64 n = count;  // src: GUESS (medium) element count as 64-bit
    u64 hi;  // src: GUESS (high) high half of 128-bit multiply
    unsigned long long lo = _umul128(n, 0x14ULL, &hi);
    u64 total = hi ? ~0ULL : lo;  // src: GUESS (high) saturates on overflow
    unsigned long long size = total + 8;  // src: GUESS (high) 8-byte count header plus payload
    if (size < 8)
        size = ~0ULL;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    unsigned long long* header = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);  // src: GUESS (high) allocation with count header
    unsigned long long* array;  // src: GUESS (medium) payload after the header
    if (header) {
        *header = n;
        array = header + 1;
        EHVectorConstructorIterator(array, 0x14, n, NiStepRotKey_ctor, EmptyFunction_93c50);  // src: GUESS (low)
    } else {
        array = nullptr;
    }

    // Init each element in place; skipped for a zero count.
    if (count) {
        char* elem = (char*)array;  // src: GUESS (medium) walks elements of 0x14 bytes
        unsigned int remaining = count;  // src: GUESS (medium) elements left to initialise
        do {
            NiRotKey_LoadBinary(elem, initCtx);
            elem += 0x14;
            --remaining;
        } while (remaining);
    }
    return array;  // src: GUESS (low)
}

// sub_140f93870  name: NiStepRotKey::SaveToStream  // src: FO4_PDB (?SaveToStream@NiStepRotKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 10.1)
// static
long long NiStepRotKey::SaveToStream(Struct_140f60230* ctx /* src: GUESS (low) */, ptrdiff_t entries /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f93870);
    long long lastResult;  // src: GUESS (medium)
    if (count) {
        s64 remaining = count;  // src: GUESS (medium)
        do {
            lastResult = NiRotKey_SaveBinary((long long)ctx, entries);  // src: GUESS (low)
            entries += 0x14;  // entry stride is 20 bytes
            --remaining;
        } while (remaining);
    }
    return lastResult;  // src: GUESS (low)
}

// sub_140f938f0  name: NiStepRotKey::CreateArray  // src: FO4_PDB (?CreateArray@NiStepRotKey@@KAPEAVNiAnimationKey@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 3.4 above the next one)
// sub_140f938f0: cloned from sub_140f90360 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates a counted array of n 20-byte elements (count header + vector ctor/dtor); returns first element or null.
// static
unsigned long long* NiStepRotKey::CreateArray(unsigned int count /* src: GUESS (high) */) {
    SKD_FN(140f938f0);
    try {
        u64 count64 = count;  // src: GUESS (medium)
        u64 hi;  // src: GUESS (medium)
        unsigned long long bytes = _umul128(0x14ULL, count64, &hi);  // src: GUESS (medium)
        if (hi)
            bytes = 0xFFFFFFFFFFFFFFFFULL;
        u64 allocSize = bytes + 8;  // src: GUESS (medium)
        if (allocSize < bytes)
            allocSize = 0xFFFFFFFFFFFFFFFFULL;
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        unsigned long long* block = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium)
        if (!block)
            return nullptr;
        *block = count64;
        unsigned long long* elements = block + 1;  // src: GUESS (medium)
        EHVectorConstructorIterator(block + 1, 0x14, count64, NiStepRotKey_ctor, EmptyFunction_93c50);
        return elements;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f93a00  name: NiStepRotKey::Insert  // src: FO4_PDB (?Insert@NiStepRotKey@@KA_NMAEAPEAVNiAnimationKey@@AEAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140f93a00: inserts a 20-byte keyframe element (mode 5) into a heap array
// static
bool NiStepRotKey::Insert(float time /* src: GUESS (medium) */, void* keys__p, unsigned int* count /* src: GUESS (medium) */) {
    SKD_FN(140f93a00);
    Elem20** keys /* src: GUESS (medium) */ = (Elem20**)keys__p;
    Elem20* oldArr = *keys;  // src: GUESS (medium)
    int idx;  // src: GUESS (medium) insertion index from lookup
    if (!NiAnimationKey_OkayToInsert(time, oldArr, *count, &idx, 0x14))
        return false;

    Elem20* newArr = new Elem20[*count + 1];  // src: GUESS (medium)
    unsigned int uIdx = idx;  // src: GUESS (medium)
    memcpy(newArr, oldArr, 0x14ULL * uIdx);

    unsigned int n = *count;  // src: GUESS (low)
    if (n > uIdx) {
        // shift tail up by one element to open the slot
        memcpy(((Struct_140f93a00_newArr_el*)newArr)[uIdx + 1].unk00, ((Struct_140f93a00_newArr_el*)oldArr)[uIdx].unk00, 0x14 * (n - uIdx));
        n = *count;
    }

    Val16 tmp;  // src: GUESS (medium) value computed for the new key
    NiRotKey_GenInterpDefault(&tmp, time, (char*)oldArr, 5, n, 0x14);
    newArr[uIdx].t = time;
    newArr[uIdx].v = tmp;

    ++*count;
    delete[] oldArr;
    *keys = newArr;
    NiRotKey_FillDerivedVals(newArr, *count, 0x14);
    return true;
}
