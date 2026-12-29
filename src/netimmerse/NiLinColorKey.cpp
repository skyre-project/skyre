// NiLinColorKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiLinColorKey.h
#include "types/NiLinColorKey.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include "types/NiStream.h"
#include "skd_ints.h"
#include <stdint.h>
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void NiColorKey_LoadBinary(void* elem, NiStream* a1);  // 140f6f050
extern "C" void EmptyFunction_a8ba0(void* p);  // 1402a8ba0
extern "C" void NiLinColorKey_ctor(void* p);  // 1402a8ae0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __int64 NiColorKey_SaveBinary(__int64 a1, __int64 a2);  // 140f6f0a0
extern "C" char NiAnimationKey_OkayToInsert(float a1, char* arr, unsigned count, unsigned* out, unsigned sz);  // 140f60810
extern "C" void NiColorKey_GenInterpDefault(void* out, float x, char* arr, int flag, unsigned n, unsigned char sz);  // 140f6f310
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
// 1402a8ba0
namespace {
// Destroys the old block's records and frees it (count is stored 8 bytes before the records).
struct OldGuard {
    char* p;
    ~OldGuard() {
        if (p) {
            unsigned long long cnt = *(unsigned long long*)(p - 8);
            CRT_EHVectorDestructorIterator(p, 0x14, cnt, (void (*)(void*))EmptyFunction_a8ba0);
            operator_delete_array_sized(p - 8, 0x14ull * cnt + 8);
        }
    }
};
}
// sub_1402a8ae0 -- constructor: zero the two unaligned qwords at +4 and +0xC.
namespace {
// Struct_1402a8ae0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a8ae0_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402a8ae0_self) == 0x10, "Struct_1402a8ae0_self layout");
}

// sub_140f901d0  name: NiLinColorKey::CreateFromStream  // src: LE_MAP (?CreateFromStream@NiLinColorKey@@KAPAVNiAnimationKey@@AAVNiStream@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f901d0: allocate header+array of n 0x14-byte records, store n, array-construct, then init each element with a1.
// static
void* NiLinColorKey::CreateFromStream(NiStream* initArg /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f901d0);
    unsigned long long n = count;
    unsigned long long hi;
    unsigned long long byteSize = _umul128(0x14ULL, n, &hi);  // src: GUESS (medium) (0x14 record stride)
    if (hi)
        byteSize = 0xFFFFFFFFFFFFFFFFULL;  // saturate on overflow
    u64 size = byteSize + 8;  // +8 for leading count header
    if (size < byteSize)
        size = 0xFFFFFFFFFFFFFFFFULL;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    unsigned long long* header = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);  // src: GUESS (medium) (header is count + array)
    char* data;  // src: GUESS (medium) (array start after header)
    if (header) {
        *header = n;
        data = (char*)(header + 1);
        EHVectorConstructorIterator(data, 0x14, n, EmptyFunction_a8ba0, NiLinColorKey_ctor);  // src: GUESS (low)
    } else {
        data = 0;
    }

    if (count) {
        char* elem = data;  // src: GUESS (medium) (walks element array)
        unsigned long long remaining = n;  // src: GUESS (medium) (loop counter)
        do {
            NiColorKey_LoadBinary(elem, initArg);
            elem += 0x14;
            --remaining;
        } while (remaining);
    }
    return data;  // src: GUESS (low)
}

// sub_140f902e0  name: NiLinColorKey::SaveToStream  // src: FO4_PDB (?SaveToStream@NiLinColorKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// static
__int64 NiLinColorKey::SaveToStream(__int64 self /* src: GUESS (low) */, __int64 entry /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f902e0);
    ptrdiff_t remaining;  // src: GUESS (high)
    __int64 result;  // src: GUESS (medium) last callee return value
    if (count) {
        remaining = count;
        do {
            result = NiColorKey_SaveBinary(self, entry);
            entry += 0x14;
            --remaining;
        } while (remaining);
    }
    return result;
}

// sub_140f90360  name: NiLinColorKey::CreateArray  // src: FO4_PDB (?CreateArray@NiLinColorKey@@KAPEAVNiAnimationKey@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 3.4 above the next one)
// Allocates a counted array of n 20-byte elements (count header + vector ctor/dtor); returns first element or null.
// static
unsigned long long* NiLinColorKey::CreateArray(unsigned int count /* src: GUESS (high) */) {
    SKD_FN(140f90360);
    try {
        u64 count64 = count;  // src: GUESS (medium) widened element count
        u64 mulHi;  // src: GUESS (medium) high half of 20 * count
        unsigned long long bytes = _umul128(0x14ULL, count64, &mulHi);  // src: GUESS (medium) element bytes
        if (mulHi)
            bytes = 0xFFFFFFFFFFFFFFFFULL;  // overflow saturates
        u64 allocSize = bytes + 8;  // src: GUESS (medium) includes 8-byte count header
        if (allocSize < bytes)
            allocSize = 0xFFFFFFFFFFFFFFFFULL;
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        unsigned long long* header = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium) raw block with count header
        if (!header)
            return nullptr;
        *header = count64;
        unsigned long long* elements = header + 1;  // src: GUESS (medium) first element after header
        EHVectorConstructorIterator(header + 1, 0x14, count64, NiLinColorKey_ctor, EmptyFunction_a8ba0);
        return elements;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f90470  name: NiLinColorKey::Insert  // src: FO4_PDB (?Insert@NiLinColorKey@@KA_NMAEAPEAVNiAnimationKey@@AEAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140f90470: grow-and-copy array of 20-byte records (float + 16-byte payload), inserting a new element at *a3.
// static
char NiLinColorKey::Insert(float key /* src: GUESS (medium) */, s64* arrRef /* src: GUESS (medium) */, unsigned* countPtr /* src: GUESS (medium) */) {
    SKD_FN(140f90470);
    char* oldArr = (char*)(*arrRef);  // src: GUESS (medium)
    unsigned insertIdx;  // src: GUESS (medium)
    OldGuard guard{nullptr};  // src: GUESS (medium)
    if (!NiAnimationKey_OkayToInsert(key, oldArr, *countPtr, &insertIdx, 0x14u))
        return 0;
    guard.p = oldArr;
    char* newArr;  // src: GUESS (medium)
    {
        unsigned long long newCount = (unsigned long long)*countPtr + 1;  // src: GUESS (medium)
        u64 bytes = 0x14ull * newCount;  // src: GUESS (medium)
        if (newCount > 0xFFFFFFFFFFFFFFFFull / 0x14ull)
            bytes = 0xFFFFFFFFFFFFFFFFull;
        u64 allocSize = bytes + 8;  // src: GUESS (medium)
        if (allocSize < bytes)
            allocSize = 0xFFFFFFFFFFFFFFFFull;
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        // allocate count prefix + records in one block
        unsigned long long* block = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium)
        if (block) {
            *block = newCount;
            newArr = (char*)(block + 1);
            EHVectorConstructorIterator(newArr, 0x14, newCount, (void(__cdecl*)(void*))NiLinColorKey_ctor, (void(__cdecl*)(void*))EmptyFunction_a8ba0);
        } else {
            newArr = nullptr;
        }
        // copy records before the insert point
        memcpy(newArr, oldArr, 0x14ull * insertIdx);
        unsigned curCount = *countPtr;  // src: GUESS (medium)
        if (*countPtr > insertIdx) {
            // copy records after the insert point, shifted by one slot
            memcpy(&newArr[0x14 * insertIdx + 0x14], &oldArr[0x14 * insertIdx], 0x14ull * (curCount - insertIdx));
            curCount = *countPtr;
        }
        unsigned long long rec[2];  // src: GUESS (low)
        NiColorKey_GenInterpDefault(rec, key, oldArr, 1, curCount, 0x14);
        u64 insertDword = 5ull * insertIdx;  // src: GUESS (low)
        *(float*)&newArr[4 * insertDword] = key;
        memcpy(&newArr[4 * insertDword + 4], rec, 16);
        ++*countPtr;
    }
    *arrRef = (long long)newArr;
    return 1;
}

namespace {
// a colour of four floats with value arithmetic
struct Color_140f90640 {
    float r, g, b, a;
    Color_140f90640 operator*(float f) const {
        Color_140f90640 result(*this);
        result.r *= f; result.g *= f; result.b *= f; result.a *= f;
        return result;
    }
    Color_140f90640 operator+(const Color_140f90640& o) const {
        Color_140f90640 result(*this);
        result.r += o.r; result.g += o.g; result.b += o.b; result.a += o.a;
        return result;
    }
};
}

// sub_140f90640  name: NiLinColorKey::Interpolate  // src: FO4_PDB (?Interpolate@NiLinColorKey@@KAXMPEBVNiAnimationKey@@0PEAX@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 8.2 above the next one)
// sub_140f90640 -- (t, a, b, out): component-wise lerp of the two float4s at a+4 and b+4,
// out = a*(1-t) + b*t, stored unaligned (movups) to out. Retail computes each lane with scalar mulss/addss and
// shuffles them back into x, y, z, w order.
// static
// body: MUDCRAB (unmapped/support/LinearColorKey_f90640.cpp)
void NiLinColorKey::Interpolate(float t /* src: GUESS (medium) */, const char* a /* src: GUESS (medium) */, const char* b /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(140f90640);
    *(Color_140f90640*)out = *(const Color_140f90640*)(b + 4) * t + *(const Color_140f90640*)(a + 4) * (1.0f - t);
}

// sub_1402a8ae0  name: NiLinColorKey::NiLinColorKey  // src: GUESS (confidence: medium) (constructor of 0x14-byte keys time, colour in NiLinColorKey::CreateFromStream and TESImageSpaceModifier)
// sub_1402a8ae0 -- constructor: zero the two unaligned qwords at +4 and +0xC.
char* NiLinColorKey::ctor() {
    SKD_FN(1402a8ae0);
    Struct_1402a8ae0_self* self = (Struct_1402a8ae0_self*)this;
    *(unsigned long long*)self->unk04 = 0;
    *(unsigned long long*)self->unk0C = 0;
    return (char*)self;
}
