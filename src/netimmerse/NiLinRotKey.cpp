// NiLinRotKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiLinRotKey.h
#include "types/NiLinRotKey.h"
#include "types/MemoryManager.h"
#include "types/BSStream.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "types/Struct_140f60230.h"
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void NiRotKey_LoadBinary(void* element /* src: GUESS (low) */, BSStream* context /* src: GUESS (low) */);  // 140f6f530
extern "C" void NiLinRotKey_ctor(void* element /* src: GUESS (low) */);  // 140f91a50
extern "C" void EmptyFunction_91a80(void* element /* src: GUESS (low) */);  // 140f91a80
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __int64 NiRotKey_SaveBinary(__int64, __int64);  // 140f6f580
namespace {
// Struct_140f91840_newArr_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f91840_newArr_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0xC];
};
static_assert(sizeof(Struct_140f91840_newArr_el) == 0x14, "Struct_140f91840_newArr_el layout");
}
extern "C" bool NiAnimationKey_OkayToInsert(float a1, void* a2, unsigned int a3, void* a4, unsigned char a5);  // 140f60810
extern "C" void NiRotKey_FillDerivedVals(void* a1, unsigned int a2, unsigned char a3);  // 140f6f670
extern "C" void* NiRotKey_GenInterpDefault(void* a1, float a2, char* a3, int a4, unsigned a5, unsigned char a6);  // 140f6fa90
extern "C" void operator_delete_array_sized(__int64 aw1);  // 1415a7f50
// 1415a7f50
namespace {
struct Val16 {
    uint32_t w[4];
};

struct Elem20 {
    float t;
    Val16 v;
    Elem20() { ((char* (*)(char* a1))NiLinRotKey_ctor)((char*)this); }
    ~Elem20() { ((void (*)(void* a1))EmptyFunction_91a80)(this); }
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

// sub_140f915a0  name: NiLinRotKey::CreateFromStream  // src: FO4_PDB (?CreateFromStream@NiLinRotKey@@KAPEAVNiAnimationKey@@AEAVNiStream@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 2.6 above the next one)
// Allocates a counted array of a2 x 0x14-byte elements (8-byte count header), constructs them, then runs sub_140f6f530 on each element.
// static
unsigned long long* NiLinRotKey::CreateFromStream(BSStream* self /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f915a0);
    u64 count64 = count;  // src: GUESS (medium)
    u64 remaining = count;  // src: GUESS (medium)
    u64 mulHi;  // src: GUESS (medium)
    unsigned long long bytes = _umul128(0x14ULL, count64, &mulHi);  // src: GUESS (medium)
    u64 byteSize = mulHi ? 0xFFFFFFFFFFFFFFFFULL : bytes;  // src: GUESS (medium)
    u64 totalSize = byteSize + 8;  // src: GUESS (medium)
    if (totalSize < byteSize)
        totalSize = 0xFFFFFFFFFFFFFFFFULL;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned long long* rawBlock = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, totalSize, 0, false);  // src: GUESS (medium)
    unsigned long long* elements;  // src: GUESS (medium)
    if (rawBlock) {
        *rawBlock = count64;
        elements = rawBlock + 1;
        EHVectorConstructorIterator(rawBlock + 1, 0x14, count64, NiLinRotKey_ctor, EmptyFunction_91a80);
    } else {
        elements = nullptr;
    }
    if ((unsigned int)count64) {
        char* cursor = (char*)elements;  // src: GUESS (medium)
        do {
            NiRotKey_LoadBinary(cursor, self);
            cursor += 0x14;
            --remaining;
        } while (remaining);
    }
    return elements;  // src: GUESS (low)
}

// sub_140f916b0  name: NiLinRotKey::SaveToStream  // src: FO4_PDB (?SaveToStream@NiLinRotKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// static
__int64 NiLinRotKey::SaveToStream(Struct_140f60230* context /* src: GUESS (low) */, __int64 records /* src: GUESS (medium) */, unsigned int count /* src: GUESS (high) */) {
    SKD_FN(140f916b0);
    ptrdiff_t remaining;  // src: GUESS (high)
    __int64 callResult;  // src: GUESS (medium)
    if (count) {
        remaining = count;
        do {
            // each record is 0x14 bytes
            // sub_140f6f580 is NiAnimation::ProcessTimeAndApply
            callResult = NiRotKey_SaveBinary((__int64)context, records);  // src: GUESS (low)
            records += 0x14;
            --remaining;
        } while (remaining);
    }
    return callResult;  // src: GUESS (low)
}

// sub_140f91730  name: NiLinRotKey::CreateArray  // src: FO4_PDB (?CreateArray@NiLinRotKey@@KAPEAVNiAnimationKey@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 3.1 above the next one)
// sub_140f91730: cloned from sub_140f90360 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates a counted array of n 20-byte elements (count header + vector ctor/dtor); returns first element or null.
// static
unsigned long long* NiLinRotKey::CreateArray(unsigned int elementCount /* src: GUESS (high) */) {
    SKD_FN(140f91730);
    try {
        unsigned long long count = elementCount;  // src: GUESS (high)
        unsigned long long mulHi;  // src: GUESS (medium)
        unsigned long long payloadBytes = _umul128(0x14ULL, count, &mulHi);  // src: GUESS (high)
        // Saturate to max size on overflow of 20 * count.
        if (mulHi)
            payloadBytes = 0xFFFFFFFFFFFFFFFFULL;
        u64 allocBytes = payloadBytes + 8;  // src: GUESS (high)
        if (allocBytes < payloadBytes)
            allocBytes = 0xFFFFFFFFFFFFFFFFULL;
        // Lazy one-time init of the memory manager.
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        unsigned long long* header = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocBytes, 0, false);  // src: GUESS (high)
        if (!header)
            return nullptr;
        // Count header precedes the elements.
        *header = count;
        unsigned long long* first = header + 1;  // src: GUESS (high)
        EHVectorConstructorIterator(header + 1, 0x14, count, NiLinRotKey_ctor, EmptyFunction_91a80);
        return first;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f91840  name: NiLinRotKey::Insert  // src: FO4_PDB (?Insert@NiLinRotKey@@KA_NMAEAPEAVNiAnimationKey@@AEAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140f91840: inserts a 20-byte keyframe element (mode 1) into a heap array
// static
bool NiLinRotKey::Insert(float keyTime /* src: GUESS (medium) */, void* elemsRef__p, unsigned int* numElems /* src: GUESS (medium) */) {
    SKD_FN(140f91840);
    Elem20** elemsRef /* src: GUESS (medium) */ = (Elem20**)elemsRef__p;
    Elem20* oldArr = *elemsRef;  // src: GUESS (medium)
    int idx;  // src: GUESS (medium)
    if (!NiAnimationKey_OkayToInsert(keyTime, oldArr, *numElems, &idx, 0x14))
        return false;

    Elem20* newArr = new Elem20[*numElems + 1];  // src: GUESS (medium)
    unsigned int uIdx = idx;  // src: GUESS (medium)
    memcpy(newArr, oldArr, 0x14ULL * uIdx);

    unsigned int count = *numElems;  // src: GUESS (medium)
    if (count > uIdx) {
        // shift the tail up by one element to open a slot at uIdx
        memcpy(((Struct_140f91840_newArr_el*)newArr)[uIdx + 1].unk00, ((Struct_140f91840_newArr_el*)oldArr)[uIdx].unk00, 0x14 * (count - uIdx));
        count = *numElems;
    }

    Val16 tmp;  // src: GUESS (low)
    NiRotKey_GenInterpDefault(&tmp, keyTime, (char*)oldArr, 1, count, 0x14);
    newArr[uIdx].t = keyTime;
    newArr[uIdx].v = tmp;

    ++*numElems;
    delete[] oldArr;
    *elemsRef = newArr;
    NiRotKey_FillDerivedVals(newArr, *numElems, 0x14);
    return true;
}
