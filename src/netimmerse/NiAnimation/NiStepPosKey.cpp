// NiStepPosKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStepPosKey.h
#include "types/NiStepPosKey.h"
#include "types/Struct_140f60230.h"
#include <stddef.h>
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names
extern "C" void NiPosKey_SaveBinary(long long, long long);
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));
extern "C" void sub_140f93560(void* p);
extern "C" void EmptyFunction_93570(void* p);
// 140f93570
namespace {
struct Elem {
    char d[16];
    Elem() { sub_140f93560(this); }  // retail element ctor
    ~Elem() { EmptyFunction_93570(this); }  // retail element dtor
    static void* operator new[](size_t n) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
};

}
namespace {
// Struct_140f932b0_raw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f932b0_raw {
    unsigned long long countQ;           // 00  src: GUESS (low)
    unsigned char items[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f932b0_raw) == 0x10, "Struct_140f932b0_raw layout");
}
namespace {
// Struct_140f932b0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f932b0_slot {
    float time;                        // 00  src: GUESS (medium)
    float x;                        // 04  src: GUESS (medium)
    float y;                        // 08  src: GUESS (medium)
    float z;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f932b0_slot) == 0x10, "Struct_140f932b0_slot layout");
}
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);
extern "C" bool NiAnimationKey_OkayToInsert(float a, void* p, unsigned int n, void* out, unsigned char stride);
extern "C" void NiPosKey_GenInterpDefault(void* out, float a, char* p, int mode, unsigned n, unsigned char stride);

// sub_140f93120  name: NiStepPosKey::SaveToStream  // src: FO4_PDB (?SaveToStream@NiStepPosKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 6.4)
// static
long long NiStepPosKey::SaveToStream(Struct_140f60230* self /* src: GUESS (low) */, ptrdiff_t items /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f93120);
    s64 lastResult;  // src: GUESS (low) (never assigned; returned as-is)
    if (count) {
        s64 remaining = count;  // src: GUESS (medium) (loop counter)
        do {
            NiPosKey_SaveBinary((long long)self, items);
            items += 0x10;  // stride of 16 bytes per item
            --remaining;
        } while (remaining);
    }
    return lastResult;  // src: GUESS (low)
}

// sub_140f931a0  name: NiStepPosKey::CreateArray  // src: FO4_PDB (?CreateArray@NiStepPosKey@@KAPEAVNiAnimationKey@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 5.5 above the next one)
// sub_140f931a0: new Elem[n] (16-byte elements, count-prefixed), returns first element or null.
// static
void* NiStepPosKey::CreateArray(unsigned int count /* src: GUESS (high) */) {
    SKD_FN(140f931a0);
    Elem* elems = new Elem[count];  // src: GUESS (medium) first element of the new array
    return elems;  // src: GUESS (low)
}

// sub_140f932b0  name: NiStepPosKey::Insert  // src: LE_MAP (?Insert@NiStepPosKey@@KA_NMAAPAVNiAnimationKey@@AAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f932b0: grow-and-insert into a 16-byte-element array (float head + 3 floats), returns success flag.
// static
char NiStepPosKey::Insert(float head /* src: GUESS (medium) */, s64* arrayRef /* src: GUESS (medium) */, unsigned int* count /* src: GUESS (medium) */) {
    SKD_FN(140f932b0);
    char* data = (char*)(*arrayRef);  // src: GUESS (medium)
    unsigned int keptCount;  // src: GUESS (medium)
    float tail[4];  // src: GUESS (medium)
    if (!NiAnimationKey_OkayToInsert(head, data, *count, &keptCount, 0x10))
        return 0;
    unsigned int newCount = *count + 1;  // src: GUESS (medium)
    u64 newCountQ = newCount;  // src: GUESS (medium)
    u64 hi;  // src: GUESS (medium)
    unsigned long long bytes = _umul128(newCountQ, 0x10ULL, &hi);  // src: GUESS (medium)
    if (hi) bytes = 0xFFFFFFFFFFFFFFFFULL;  // overflow saturates
    u64 allocSize = bytes + 8;  // src: GUESS (medium)
    if (allocSize < bytes) allocSize = 0xFFFFFFFFFFFFFFFFULL;  // overflow saturates
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_140f932b0_raw* raw = (Struct_140f932b0_raw*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium)
    char* newData;  // src: GUESS (medium)
    if (raw) {
        raw->countQ = newCountQ;
        newData = (char*)&raw->items;
        EHVectorConstructorIterator(newData, 0x10, newCountQ, sub_140f93560, EmptyFunction_93570);
    } else {
        newData = nullptr;
    }
    memcpy(newData, data, (unsigned long long)keptCount << 4);
    if (*count > keptCount) {
        memcpy(newData + ((unsigned long long)keptCount << 4) + 0x10, data + ((unsigned long long)keptCount << 4), (*count - keptCount) << 4);
    }
    NiPosKey_GenInterpDefault(tail, head, data, 5, *count, 0x10);
    Struct_140f932b0_slot* slot = (Struct_140f932b0_slot*)(newData + ((unsigned long long)keptCount << 4));  // src: GUESS (medium)
    slot->time = head;
    slot->x = tail[0];
    slot->y = tail[1];
    slot->z = tail[2];
    ++*count;
    if (data) {
        CRT_EHVectorDestructorIterator(data, 0x10, *(unsigned long long*)(data - 8), EmptyFunction_93570);
        operator_delete_array_sized(data - 8, (*(unsigned long long*)(data - 8) << 4) + 8);
    }
    *arrayRef = (long long)newData;
    return 1;
}

// sub_140f934a0  name: NiStepPosKey::Interpolate  // src: FO4_PDB (?Interpolate@NiStepPosKey@@KAXMPEBVNiAnimationKey@@0PEAX@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 7.0)
// sub_140f934a0: NiStepPosKey interpolate (key table DAT_14331e040[pos * 6 + STEP]).
// static
void NiStepPosKey::Interpolate(float t /* src: GUESS (medium) */, const float* startKey /* src: GUESS (low) */, const float* endKey /* src: GUESS (low) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(140f934a0);
    // Step keys: pick the end key once t reaches 1.0, otherwise the start key.
    const float* key = t >= 1.0f ? endKey : startKey;  // src: GUESS (medium)
    out[0] = key[1];
    out[1] = key[2];
    out[2] = key[3];
}

// sub_140f934f0  name: NiStepPosKey::InterpolateD1  // src: FO4_PDB (NiStepPosKey::InterpolateD1, exact hash of the masked bytes, unique on both sides)
// sub_140f934f0: NiStepPosKey first derivative (key table DAT_14331e160[pos * 6 + STEP]): key0.pos - key1.pos
// (retail subtracts in this order: +0 `movss xmm2,[rdx+4]`, +f `subss xmm2,[r8+4]`).
// static
void NiStepPosKey::InterpolateD1(float /*t*/, const float* firstKey /* src: GUESS (medium) */, const float* secondKey /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(140f934f0);
    float x = firstKey[1] - secondKey[1];  // src: GUESS (medium)
    float y = firstKey[2] - secondKey[2];  // src: GUESS (medium)
    float z = firstKey[3] - secondKey[3];  // src: GUESS (medium)
    out[0] = x;
    out[1] = y;
    out[2] = z;
}
