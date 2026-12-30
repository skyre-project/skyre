// NiLinPosKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiLinPosKey.h
#include "types/NiLinPosKey.h"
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
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
struct NiStream;
namespace {
// Struct_140f90e40_allocBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f90e40_allocBase {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned char keys[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f90e40_allocBase) == 0x10, "Struct_140f90e40_allocBase layout");
}
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));
extern "C" void __cdecl sub_140f913a0(void* p);
extern "C" void __cdecl EmptyFunction_913b0(void* p);
extern "C" void NiPosKey_LoadBinary(void* elem, NiStream* stream);
extern "C" void NiPosKey_SaveBinary(long long a1, long long a2);
namespace {
struct Elem {
    char d[16];
    Elem() {}
    ~Elem() {}
    void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
};
}
extern "C" bool NiAnimationKey_OkayToInsert(float a1, void* a2, unsigned int a3, void* a4, unsigned char a5);
extern "C" float* NiPosKey_GenInterpDefault(float* out, float t, float* arr, int a4, unsigned count, unsigned char stride);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
extern "C" void operator_delete_array_sized(__int64 aw1);
namespace {
struct Elem16 {
    float t;
    float x;
    float y;
    float z;
    Elem16() { ((char* (*)(char* a))sub_140f913a0)((char*)this); }
    ~Elem16() noexcept { ((void (*)(void* a))EmptyFunction_913b0)(this); }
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
extern "C" char DAT_141b5be28[];

// sub_140f90e40  name: NiLinPosKey::CreateFromStream  // src: FO4_PDB (?CreateFromStream@NiLinPosKey@@KAPEAVNiAnimationKey@@AEAVNiStream@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 4.7 above the next one)
// Allocates a count-prefixed array of 16-byte elements, constructs each via sub_140f6fcc0, returns element base.
// static
void* NiLinPosKey::CreateFromStream(BSStream* self /* src: GUESS (low) */, unsigned int elemCount /* src: GUESS (medium) */) {
    SKD_FN(140f90e40);
    u64 n = elemCount;  // src: GUESS (medium) element count widened for the header store
    unsigned long long sz;  // src: GUESS (medium) byte size of the elements
    {
        u64 hi;  // src: GUESS (high) high half of the 128-bit product
        unsigned long long lo = _umul128(n, 16, &hi);
        sz = hi ? ~0ULL : lo;  // saturate on overflow
    }
    {
        unsigned long long s = sz + 8;  // src: GUESS (medium) room for the 8-byte count prefix
        if (s < sz) s = ~0ULL;  // saturate on overflow
        sz = s;
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140f90e40_allocBase* allocBase = (Struct_140f90e40_allocBase*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);  // src: GUESS (medium) raw allocation
    char* elems;  // src: GUESS (medium) element base, after the count prefix
    if (allocBase) {
        allocBase->count = n;
        elems = (char*)&allocBase->keys;
        EHVectorConstructorIterator(elems, 0x10, n, sub_140f913a0, EmptyFunction_913b0);  // src: GUESS (low)
    } else {
        elems = 0;
    }
    if (elemCount) {
        char* cur = elems;  // src: GUESS (medium) iterator over elements
        u64 remaining = elemCount;  // src: GUESS (medium) elements left to construct
        do {
            // each element is constructed with the owning stream as context
            NiPosKey_LoadBinary(cur, self);
            cur += 0x10;
            --remaining;
        } while (remaining);
    }
    return elems;  // src: GUESS (low)
}

// sub_140f90f50  name: NiLinPosKey::SaveToStream  // src: FO4_PDB (?SaveToStream@NiLinPosKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140f90f50: call sub_140f6fd10(a1, a2) a3 times, stepping a2 by 0x10; returns last call's result.
// static
long long NiLinPosKey::SaveToStream(Struct_140f60230* target /* src: GUESS (low) */, long long elementPtr /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f90f50);
    s64 returnValue = 0;  // never assigned in this body, so it stays 0  // src: GUESS (high)
    if (count) {
        s64 remaining = count;  // src: GUESS (high)
        do {
            NiPosKey_SaveBinary((long long)target, elementPtr);
            elementPtr += 0x10;
            --remaining;
        } while (remaining);
    }
    return returnValue;  // src: GUESS (low)
}

// sub_140f90fd0  name: NiLinPosKey::CreateArray  // src: FO4_PDB (?CreateArray@NiLinPosKey@@KAPEAVNiAnimationKey@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 5.5 above the next one)
// sub_140f90fd0: allocate a cookie-prefixed array of n 16-byte elements via MM (saturating size), store count, construct elements, return payload.
// static
void* NiLinPosKey::CreateArray(unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f90fd0);
    return new Elem[count];
}

// sub_140f910e0  name: NiLinPosKey::Insert  // src: LE_MAP (?Insert@NiLinPosKey@@KA_NMAAPAVNiAnimationKey@@AAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f910e0: insert a 16-byte float3 keyframe into a sorted keyframe array
// static
bool NiLinPosKey::Insert(float time /* src: GUESS (medium) */, void* keysPtr__p, unsigned int* keyCount /* src: GUESS (medium) */) {
    SKD_FN(140f910e0);
    Elem16** keysPtr /* src: GUESS (medium) */ = (Elem16**)keysPtr__p;
    Elem16* oldArr = *keysPtr;  // current keyframe array
    int insertIdx;  // src: GUESS (medium) (sorted insert position from lookup)
    if (!NiAnimationKey_OkayToInsert(time, oldArr, *keyCount, &insertIdx, 0x10))
        return false;

    u64 newCount = *keyCount + 1;  // src: GUESS (high) (one element added) [retyped newCount -> u64: GUESS (confidence: low), read off the code]
    Elem16* newArr = new Elem16[newCount];

    // copy the prefix before the insert position
    memcpy(newArr, oldArr, 16ULL * (unsigned int)insertIdx);
    unsigned int count = *keyCount;  // src: GUESS (medium) (element count)
    if (count > (unsigned int)insertIdx) {
        // shift the tail up by one slot
        memcpy(&newArr[(unsigned int)insertIdx + 1], &oldArr[(unsigned int)insertIdx], 16ULL * (count - (unsigned int)insertIdx));
        count = *keyCount;
    }

    float interp[4];  // src: GUESS (low) (interpolated value output)
    NiPosKey_GenInterpDefault(interp, time, (float*)oldArr, 1, count, 0x10);
    Elem16* dst = &newArr[(unsigned int)insertIdx];  // src: GUESS (medium) (new slot)
    dst->t = time;
    dst->x = interp[0];
    dst->y = interp[1];
    dst->z = interp[2];
    ++*keyCount;

    delete[] oldArr;
    *keysPtr = newArr;
    return true;
}

namespace {
// three floats with value arithmetic
struct Vec3_140f912d0 {
    float x, y, z;
    Vec3_140f912d0() {}
    Vec3_140f912d0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_140f912d0& operator=(const Vec3_140f912d0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3_140f912d0 operator+(const Vec3_140f912d0& o) const { return Vec3_140f912d0(x + o.x, y + o.y, z + o.z); }
    Vec3_140f912d0 operator*(float f) const { return Vec3_140f912d0(x * f, y * f, z * f); }
};
}

// sub_140f912d0  name: NiLinPosKey::Interpolate  // src: FO4_PDB (?Interpolate@NiLinPosKey@@KAXMPEBVNiAnimationKey@@0PEAX@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 12.3)
// sub_140f912d0: lerp of three floats: out[i] = (1 - t) * a[i+1] + t * b[i+1], i = 0..2 (each source is a
// 4-float record whose first float is skipped). xmm0 = t, rdx = a, r8 = b, r9 = out.
// static
// body: MUDCRAB (gamebryo/nianimation/LinearPositionKey_f912d0.cpp)
void NiLinPosKey::Interpolate(float t /* src: GUESS (high) */, const float* recA /* src: GUESS (medium) */, const float* recB /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(140f912d0);
    *(Vec3_140f912d0*)out = *(const Vec3_140f912d0*)(recB + 1) * t + *(const Vec3_140f912d0*)(recA + 1) * (*(float*)kFloat_1_copy10 - t);
}

// sub_140f91330  name: NiLinPosKey::InterpolateD1  // src: FO4_PDB (NiLinPosKey::InterpolateD1, exact hash of the masked bytes, unique on both sides)
// sub_140f91330: NiLinPosKey first derivative (key table DAT_14331e160[pos * 6 + LIN]): key1.pos - key0.pos.
// static
void NiLinPosKey::InterpolateD1(float /*t*/, const float* startKey /* src: GUESS (medium) */, const float* endKey /* src: GUESS (medium) */, float* out) {
    SKD_FN(140f91330);
    float x = endKey[1] - startKey[1];
    float y = endKey[2] - startKey[2];
    float z = endKey[3] - startKey[3];
    out[0] = x;
    out[1] = y;
    out[2] = z;
}
