// NiBezPosKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBezPosKey.h
#include "types/NiBezPosKey.h"
#include "types/MemoryManager.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
struct NiStream;
namespace {
// Struct_140f8e4e0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8e4e0_base {
    unsigned char _pad_0[0x1C];
    unsigned char outTangent[0x4];  // 1C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f8e4e0_base) == 0x20, "Struct_140f8e4e0_base layout");
}
namespace {
// Struct_140f8e4e0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8e4e0_block {
    unsigned long long elemCount;           // 00  src: GUESS (low)
    unsigned char keys[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8e4e0_block) == 0x10, "Struct_140f8e4e0_block layout");
}
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void ReadNiPoint3(void* dst, NiStream* ctx);
extern "C" void NiPosKey_LoadBinary(void* dst, NiStream* ctx);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));
extern "C" void __cdecl sub_140f8f240(void* p);
extern "C" void __cdecl EmptyFunction_8f270(void* p);
namespace {
// Struct_140f8e630_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8e630_records {
    unsigned char _pad_0[0x1C];
    unsigned char outTangent[0x4];  // 1C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f8e630_records) == 0x20, "Struct_140f8e630_records layout");
}
extern "C" void NiPoint3_SaveBinary(void* dst, NiStream* ctx);
extern "C" void NiPosKey_SaveBinary(char* a, char* b);
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" bool NiAnimationKey_OkayToInsert(float a1, void* a2, unsigned int a3, void* a4, unsigned char a5);
extern "C" float* NiPosKey_GenInterpDefault(float* out, float t, float* arr, int a4, unsigned count, unsigned char stride);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
extern "C" void operator_delete_array_sized(void* ptr, unsigned long long size) noexcept;
extern "C" void NiInterpScalar_AdjustBezier(float p0, float t0, float* out0, float p2, float t2, float* in2, float t1, float p1, float* in1, float* out1);
extern "C" void ComputeHermiteSplineCoefficients(void* arr, unsigned int count, unsigned char stride);
// 140f8f130
namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};

struct Key64 {
    float t;
    Vec3 val;
    Vec3 inTan;
    Vec3 outTan;
    char pad[0x40 - 0x28];

    Key64() { ((char* (*)(char* a))sub_140f8f240)((char*)this); }
    ~Key64() { ((void (*)(void* a))EmptyFunction_8f270)(this); }

    static void* operator new[](size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete[](void* p, size_t size) noexcept {
        operator_delete_array_sized(p, size);
    }
};
}
extern "C" char DAT_141b5be60[];
extern "C" char DAT_141b5be74[];
// sub_140f8ef40 -- cubic position-key evaluation: out = ((d*t + c)*t + b)*t + a per component, with the key's
// coefficient vectors a (+0x4), b (+0x1c), c (+0x28), d (+0x34). t in xmm0, key in rdx, out in r9 (a1/a3 unused).
// Not in the Ghidra function list (reached through a key-type table); reconstructed from the retail bytes.
struct Opaque_140f8ef40_reserved;
extern "C" bool NiPosKey_Equal_6fd50(void* a, void* b);

// sub_140f8e4e0  name: NiBezPosKey::CreateFromStream  // src: LE_MAP (?CreateFromStream@NiBezPosKey@@KAPAVNiAnimationKey@@AAVNiStream@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void* NiBezPosKey::CreateFromStream(BSStream* self /* src: GUESS (medium) */, unsigned int count /* src: GUESS (high) */) {
    SKD_FN(140f8e4e0);
    u64 elemCount = count;  // src: GUESS (high)
    u64 mulHi;  // src: GUESS (high)
    unsigned long long byteSize = _umul128(0x40, elemCount, &mulHi);  // src: GUESS (medium)
    if (mulHi)
        byteSize = 0xFFFFFFFFFFFFFFFFull;
    u64 allocSize = byteSize + 8;  // src: GUESS (medium)
    if (allocSize < byteSize)
        allocSize = 0xFFFFFFFFFFFFFFFFull;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140f8e4e0_block* block = (Struct_140f8e4e0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium)
    Struct_140f8e4e0_base* base;  // src: GUESS (medium)
    if (block) {
        block->elemCount = elemCount;
        base = (Struct_140f8e4e0_base*)&block->keys;
        EHVectorConstructorIterator(base, 0x40, elemCount, sub_140f8f240, EmptyFunction_8f270);  // src: GUESS (low)
    } else {
        base = 0;
    }
    if (count) {
        char* elem = (char*)&base->outTangent;  // src: GUESS (medium)
        u64 remaining = elemCount;  // src: GUESS (medium)
        do {
            NiPosKey_LoadBinary(elem - 0x1c, self);
            ReadNiPoint3(elem - 0xc, self);
            ReadNiPoint3(elem, self);
            elem += 0x40;
            --remaining;
        } while (remaining);
    }
    return base;  // src: GUESS (low)
}

// sub_140f8e5f0  name: NiBezPosKey::LoadBinary  // src: FO4_PDB (NiBezPosKey::LoadBinary, exact hash of the masked bytes, unique on both sides)
// sub_140f8e5f0: calls sub_140f6fcc0(a1,a2), sub_140edbfb0(a1+0x10,a2), then tail-calls sub_140edbfb0(a1+0x1c,a2)
void NiBezPosKey::LoadBinary(BSStream* stream /* name src: FO4_PDB */) {
    SKD_FN(140f8e5f0);
    char* self /* src: GUESS (low) */ = (char*)this;
    ((void (*)(char* a, BSStream* b))NiPosKey_LoadBinary)(self, stream);
    ((void (*)(char* dst, NiStream* ctx))ReadNiPoint3)(self + 0x10, stream);
    ((void (*)(char* dst, NiStream* ctx))ReadNiPoint3)(self + 0x1c, stream);
}

// sub_140f8e630  name: NiBezPosKey::SaveToStream  // src: FO4_PDB (NiBezPosKey::SaveToStream, obj order: same position between paired neighbours, sim 1.00)
// sub_140f8e630: for each of a3 records (stride 0x40, base a2+0x1c), call sub_140f6fd10 and two sub_140edc070 with ctx a1.
// static
void NiBezPosKey::SaveToStream(NiStream* ctx /* src: GUESS (medium) */, void* records__p, unsigned int count /* src: GUESS (high) */) {
    SKD_FN(140f8e630);
    Struct_140f8e630_records* records /* src: GUESS (medium) */ = (Struct_140f8e630_records*)records__p;
    if (count) {
        char* cursor = (char*)&records->outTangent;  // first record field sits at +0x1c (src: GUESS (low))
        u64 remaining = count;  // src: GUESS (high)
        do {
            NiPosKey_SaveBinary((char*)ctx, cursor - 0x1c);  // src: GUESS (low)
            NiPoint3_SaveBinary(cursor - 0xc, ctx);  // src: GUESS (low)
            NiPoint3_SaveBinary(cursor, ctx);  // src: GUESS (low)
            cursor += 0x40;  // record stride
            --remaining;
        } while (remaining);
    }
}

// sub_140f8e6a0  name: NiBezPosKey::SaveBinary  // src: FO4_PDB (NiBezPosKey::SaveBinary, exact hash of the masked bytes, unique on both sides)
// Calls sub_140f6fd10(a1,a2), then sub_140edc070 on a2+0x10 and tail-calls it on a2+0x1C (ctx=a1).
// static
void NiBezPosKey::SaveBinary(NiStream* stream /* name src: FO4_PDB */, char* pkKey /* name src: FO4_PDB */) {
    SKD_FN(140f8e6a0);
    NiPosKey_SaveBinary((char*)stream, pkKey);
    NiPoint3_SaveBinary(pkKey + 0x10, stream);
    return NiPoint3_SaveBinary(pkKey + 0x1C, stream);
}

// sub_140f8e860  name: NiBezPosKey::Insert  // src: LE_MAP (?Insert@NiBezPosKey@@KA_NMAAPAVNiAnimationKey@@AAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f8e860: insert 64-byte keyframe into spline key array and recompute tangents
// static
bool NiBezPosKey::Insert(float keyT /* src: GUESS (medium) */, void* arrPtr__p, unsigned int* countPtr /* src: GUESS (medium) */) {
    SKD_FN(140f8e860);
    Key64** arrPtr /* src: GUESS (medium) */ = (Key64**)arrPtr__p;
    Key64* oldArr = *arrPtr;
    int insertIdx;  // src: GUESS (medium) (index returned by search at 0x40 stride)
    if (!NiAnimationKey_OkayToInsert(keyT, oldArr, *countPtr, &insertIdx, 0x40))
        return false;

    Key64* newArr = new Key64[*countPtr + 1];  // src: GUESS (medium) (array grown by one key)

    memcpy(newArr, oldArr, (unsigned long long)(unsigned int)insertIdx << 6);
    unsigned int count = *countPtr;  // src: GUESS (medium) (key count)
    if (count > (unsigned int)insertIdx) {
        memcpy(&newArr[(unsigned int)(insertIdx + 1)], &oldArr[(unsigned int)insertIdx], (unsigned int)((count - (unsigned int)insertIdx) << 6));
        count = *countPtr;
    }

    float evalBuf[36];  // src: GUESS (low) (scratch eval output)
    NiPosKey_GenInterpDefault(evalBuf, keyT, (float*)oldArr, 2, count, 0x40);

    Key64* cur = &newArr[(unsigned int)insertIdx];  // src: GUESS (medium) (newly inserted key)
    cur->t = keyT;
    cur->val.x = evalBuf[0];
    cur->val.y = evalBuf[1];
    cur->val.z = evalBuf[2];
    cur->inTan.x = NiPoint3_ZERO;
    cur->inTan.y = g_HighProcessData_ctor_float;
    cur->inTan.z = g_HighProcessData_ctor_float_2;
    cur->outTan.x = NiPoint3_ZERO;
    cur->outTan.y = g_HighProcessData_ctor_float;
    cur->outTan.z = g_HighProcessData_ctor_float_2;

    unsigned int insertAt = insertIdx;  // src: GUESS (medium) (insert position)
    if (insertAt != 0 && insertAt != *countPtr) {
        Key64* prev = &newArr[insertAt - 1];  // src: GUESS (medium) (previous key)
        float prevX = prev->val.x;
        float prevY = prev->val.y;
        float prevZ = prev->val.z;
        float prevTime = prev->t;
        Vec3 prevOut = prev->outTan;

        float curX = cur->val.x;
        float curY = cur->val.y;
        float curZ = cur->val.z;
        float curTime = keyT;
        Vec3 curIn = {0.0f, 0.0f, 0.0f};
        Vec3 curOut = {0.0f, 0.0f, 0.0f};

        Key64* next = &newArr[insertAt + 1];  // src: GUESS (medium) (next key)
        float startSlope = next->val.x;
        float nextY = next->val.y;
        float nextZ = next->val.z;
        float nextTime = next->t;
        Vec3 nextIn = next->inTan;

        // tangent solve per axis
        NiInterpScalar_AdjustBezier(prevX, prevTime, &prevOut.x, startSlope, nextTime, &nextIn.x, curTime, curX, &curIn.x, &curOut.x);
        NiInterpScalar_AdjustBezier(prevY, prevTime, &prevOut.y, nextY, nextTime, &nextIn.y, curTime, curY, &curIn.y, &curOut.y);
        NiInterpScalar_AdjustBezier(prevZ, prevTime, &prevOut.z, nextZ, nextTime, &nextIn.z, curTime, curZ, &curIn.z, &curOut.z);

        prev->outTan = prevOut;
        cur->inTan = curIn;
        cur->outTan = curOut;
        next->inTan = nextIn;
    }

    ++(*countPtr);
    delete[] oldArr;
    *arrPtr = newArr;
    ComputeHermiteSplineCoefficients(newArr, *countPtr, 0x40);
    return true;
}

namespace {
// three floats with value arithmetic
struct Vec3_140f8efc0 {
    float x, y, z;
    Vec3_140f8efc0() {}
    Vec3_140f8efc0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_140f8efc0& operator=(const Vec3_140f8efc0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3_140f8efc0 operator+(const Vec3_140f8efc0& o) const { return Vec3_140f8efc0(x + o.x, y + o.y, z + o.z); }
    Vec3_140f8efc0 operator*(float f) const { return Vec3_140f8efc0(x * f, y * f, z * f); }
};
}

// sub_140f8efc0  name: NiBezPosKey::InterpolateD1  // src: FO4_PDB (order: between 140f8ef40 and 140f8f050; position, no other candidate close, 2 direct neighbours paired; FO4 size 153, here 135)
// Cubic segment first derivative at t (xmm0): out = (2*c1 + 3t*c2)*t + c0, 3 floats.
// static
// body: MUDCRAB (gamebryo/nianimation/NiBezPosKey_f8efc0.cpp)
void NiBezPosKey::InterpolateD1(float t /* src: GUESS (high) */, float* coeffs /* src: GUESS (medium) */, s64 reserved /* src: GUESS (low) */, float* out /* src: GUESS (high) */) {
    SKD_FN(140f8efc0);
    const Vec3_140f8efc0* key = (const Vec3_140f8efc0*)(coeffs + 7);  // outgoing, quadratic, cubic
    *(Vec3_140f8efc0*)out = (key[1] * 2.0f + key[2] * (t * 3.0f)) * t + key[0];
}

// sub_140f8f050  name: NiBezPosKey::InterpolateD2  // src: FO4_PDB (order: between 140f8ef40 and 140f8f0b0; position, same number of functions between, several like it, taken in order, 2 direct neighbours paired; FO4 size 113, here 89)
// Cubic segment second derivative at t (xmm0): out = 2*c1 + 6t*c2, 3 floats.
// static
void NiBezPosKey::InterpolateD2(float t /* src: GUESS (high) */, float* coeffs /* src: GUESS (medium) */, s64 unused /* src: GUESS (low) */, float* out /* src: GUESS (high) */) {
    SKD_FN(140f8f050);
    float k = t * *(float*)kFloat_6_copy2;  // src: GUESS (medium) scale applied to t
    // coeffs[10..12] hold c1 and coeffs[13..15] hold c2, one value per axis
    out[0] = (coeffs[10] + coeffs[10]) + k * coeffs[13];
    out[1] = (coeffs[11] + coeffs[11]) + k * coeffs[14];
    out[2] = (coeffs[12] + coeffs[12]) + k * coeffs[15];
}

// sub_140f8e6e0  name: NiBezPosKey::Copy  // src: FO4_PDB (order: between 140f8e6a0 and 140f8fe00; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 95, here 95)
// sub_140f8e6e0: NiBezPosKey copy (key table DAT_14331e4c0[pos * 6 + BEZ]): 0x40 bytes, dword by dword.
// static
void NiBezPosKey::Copy(unsigned int* dst, const unsigned int* src) {
    SKD_FN(140f8e6e0);
    for (int i = 0; i < 0x10; ++i) dst[i] = src[i];
}

// sub_140f8e750  name: NiBezPosKey::CreateArray  // src: FO4_PDB (order: between 140f8e6e0 and 140f8ef40; position, no other candidate close, 1 direct neighbour paired; FO4 size 148, here 186)
// Allocates a counted array of n 0x40-byte elements (count header at +0), runs element ctor/dtor, returns base.
// static
unsigned long long* NiBezPosKey::CreateArray(unsigned int elementCount /* src: GUESS (medium) */) {
    SKD_FN(140f8e750);
    try {
        u64 count = elementCount;  // src: GUESS (high) element count, also stored in header
        u64 mulHigh;  // src: GUESS (high) high half of count * 0x40
        unsigned long long byteSize = _umul128(count, 0x40ULL, &mulHigh);  // src: GUESS (medium) payload bytes
        if (mulHigh)
            byteSize = 0xFFFFFFFFFFFFFFFFULL;  // overflow saturates
        u64 allocSize = byteSize + 8;  // src: GUESS (medium) payload plus 8-byte count header
        if (allocSize < byteSize)
            allocSize = 0xFFFFFFFFFFFFFFFFULL;  // overflow saturates
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        u64* block = (u64*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium) raw allocation
        if (!block)
            return nullptr;
        *block = count;
        unsigned long long* elements = block + 1;  // src: GUESS (medium) array base after header
        EHVectorConstructorIterator(elements, 0x40, count, sub_140f8f240, EmptyFunction_8f270);  // src: GUESS (low)
        return elements;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f8ef40  name: NiBezPosKey::Interpolate  // src: FO4_PDB (order: between 140f8e6a0 and 140f8fe00; same size, bytes alike, no other candidate close; FO4 size 111, here 111)
// sub_140f8ef40 -- cubic position-key evaluation: out = ((d*t + c)*t + b)*t + a per component, with the key's
// coefficient vectors a (+0x4), b (+0x1c), c (+0x28), d (+0x34). t in xmm0, key in rdx, out in r9 (a1/a3 unused).
// Not in the Ghidra function list (reached through a key-type table); reconstructed from the retail bytes.
// static
void NiBezPosKey::Interpolate(float t /* src: GUESS (high) */, const float* key /* src: GUESS (medium) */, void* reserved__p, float* out /* src: GUESS (high) */) {
    SKD_FN(140f8ef40);
    Opaque_140f8ef40_reserved* reserved /* src: GUESS (low) */ = (Opaque_140f8ef40_reserved*)reserved__p;
    (void)reserved;
    const float* k = key;  // src: GUESS (low)
    float x = ((t * k[0x34 / 4] + k[0x28 / 4]) * t + k[0x1c / 4]) * t + k[0x4 / 4];  // src: GUESS (medium)
    float y = ((t * k[0x38 / 4] + k[0x2c / 4]) * t + k[0x20 / 4]) * t + k[0x8 / 4];  // src: GUESS (medium)
    float z = ((t * k[0x3c / 4] + k[0x30 / 4]) * t + k[0x24 / 4]) * t + k[0xc / 4];  // src: GUESS (medium)
    out[0] = x;
    out[1] = y;
    out[2] = z;
}

// sub_140f8f0b0  name: NiBezPosKey::Equal  // src: FO4_PDB (order: between 140f8ef40 and 140f8fdc0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 131, here 117)
// sub_140f8f0b0: returns true if sub_140f6fd50 succeeds and six floats at +0x10..+0x24 match.
// static
bool NiBezPosKey::Equal(float* first /* src: GUESS (low) */, float* second /* src: GUESS (low) */) {
    SKD_FN(140f8f0b0);
    // Floats 4..9 (byte offsets 0x10..0x24) are compared pairwise after the callee succeeds.
    return NiPosKey_Equal_6fd50(first, second) && second[4] == first[4] && second[5] == first[5] && second[6] == first[6] && second[7] == first[7] && second[8] == first[8] && second[9] == first[9];
}
