// NiBezRotKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBezRotKey.h
#include "types/NiBezRotKey.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "types/BSStream.h"
#include "skd_ints.h"
#include <stdint.h>
#include "types/Struct_140f60230.h"
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl NiBezRotKey_ctor(void* p);  // 140f8fa70
extern "C" void __cdecl EmptyFunction_8faa0(void* p);  // 140f8faa0
extern "C" void NiRotKey_LoadBinary(char* elem, BSStream* ctx);  // 140f6f530
extern "C" long long NiRotKey_SaveBinary(Struct_140f60230* a1, char* a2);  // 140f6f580
namespace {
// Struct_140f8f6e0_newSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8f6e0_newSlot {
    float time;                        // 00  src: GUESS (low)
    float rotation;                        // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8f6e0_newSlot) == 0x8, "Struct_140f8f6e0_newSlot layout");
}
namespace {
// Struct_140f8f6e0_keys: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8f6e0_keys {
    void* keys;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8f6e0_keys) == 0x8, "Struct_140f8f6e0_keys layout");
}
extern "C" bool NiAnimationKey_OkayToInsert(float a1, void* a2, unsigned int a3, void* a4, unsigned char a5);  // 140f60810
extern "C" void* NiRotKey_GenInterpDefault(void* a1, float a2, char* a3, int a4, unsigned a5, unsigned char a6);  // 140f6fa90
extern "C" void NiBezRotKey_FillDerivedVals(char* a1, unsigned int a2, unsigned char a3);  // 140f8f970
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long size);  // 1415a97ec
// 1415a97ec
namespace {
struct Val16 {
    __m128 v;
};
}
// sub_140f8f8c0: forwards a float and four interior float* pointers (from a2/a3) to sub_140ef8f90.
// Callee is BlendTwoCurvePartials (known name, comment only).
namespace {
// Struct_140f8f8c0_pairA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8f8c0_pairA {
    unsigned char _pad_0[0x4];
    float rotation;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    float controlPoint;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8f8c0_pairA) == 0x18, "Struct_140f8f8c0_pairA layout");
}
namespace {
// Struct_140f8f8c0_pairB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8f8c0_pairB {
    unsigned char _pad_0[0x4];
    float rotation;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    float controlPoint;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8f8c0_pairB) == 0x18, "Struct_140f8f8c0_pairB layout");
}
// Opaque_140f8f8c0_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f8f8c0_out;
extern "C" void NiQuaternion_Squad(void* out, float t, float* aLo /* src: GUESS (low) */, float* aHi /* src: GUESS (low) */, float* bHi /* src: GUESS (low) */, float* bLo /* src: GUESS (low) */);  // 140ef8f90
extern "C" char NiRotKey_Equal(void* a, void* b);  // 140f6f600
extern "C" void* NiQuaternion_Intermediate(void* result, void* a2, void* quat, void* a4);  // 140ef8e30
extern "C" void NiRotKey_FillDerivedVals(void* a1, unsigned int a2, unsigned char a3);  // 140f6f670
// 140f6f670
namespace {
struct Vec4 {
    float v[4];
};

struct Elem {
    int pad;
    Vec4 val;
    Vec4 out;
};
}
// sub_140f8fa70: calls sub_140ef8a30(this+4, 0.0f, 0.0f, 0.0f, 0.0f) and returns this.
namespace {
// Struct_140f8fa70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8fa70_self {
    unsigned char _pad_0[0x4];
    unsigned char rotation[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8fa70_self) == 0x8, "Struct_140f8fa70_self layout");
}
extern "C" char* NiQuaternion_ctor_f8a30(void* a, float b, float c, float d, float e);  // 140ef8a30

// sub_140f8f440  name: NiBezRotKey::CreateFromStream  // src: FO4_PDB (?CreateFromStream@NiBezRotKey@@KAPEAVNiAnimationKey@@AEAVNiStream@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 2.6 above the next one)
// static
unsigned long long* NiBezRotKey::CreateFromStream(BSStream* ctx /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f8f440);
    u64 n = count;  // src: GUESS (medium)
    unsigned long long hi;  // src: GUESS (low)
    unsigned long long lo = _umul128(0x24ULL, n, &hi);  // src: GUESS (medium) (low half of count*0x24)
    unsigned long long byteSize = hi ? ~0ULL : lo;  // src: GUESS (medium) (saturates on overflow)
    unsigned long long allocSize = byteSize + 8;  // src: GUESS (medium) (8-byte count header)
    if (allocSize < byteSize)
        allocSize = ~0ULL;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned long long* block = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium)
    unsigned long long* result;  // src: GUESS (medium)
    if (block) {
        *block = n;
        result = block + 1;
        EHVectorConstructorIterator(result, 0x24, n, NiBezRotKey_ctor, EmptyFunction_8faa0);
    } else {
        result = nullptr;
    }
    if (count) {
        char* cursor = (char*)result;  // src: GUESS (medium)
        u64 remaining = n;  // src: GUESS (medium)
        do {
            NiRotKey_LoadBinary(cursor, ctx);
            cursor += 0x24;
            remaining--;
        } while (remaining);
    }
    return result;
}

// sub_140f8f550  name: NiBezRotKey::SaveToStream  // src: LE_MAP (?SaveToStream@NiBezRotKey@@KAXAAVNiStream@@PAVNiAnimationKey@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f8f550: if count != 0, call sub_140f6f580(obj, p) for each 0x24-byte record, return last result
// static
long long NiBezRotKey::SaveToStream(Struct_140f60230* obj /* src: GUESS (medium) */, char* records /* src: GUESS (medium) */, unsigned int count /* src: GUESS (high) */) {
    SKD_FN(140f8f550);
    long long lastResult;  // src: GUESS (high) - value returned by the last call
    if (count) {
        s64 remaining = count;  // src: GUESS (high) - loop counter
        do {
            lastResult = NiRotKey_SaveBinary(obj, records);  // src: GUESS (low) - likely NiAnimation::ProcessTimeAndApply
            records += 0x24;  // each record is 0x24 bytes
            --remaining;
        } while (remaining);
    }
    return lastResult;  // src: GUESS (low)
}

// sub_140f8f5d0  name: NiBezRotKey::CreateArray  // src: FO4_PDB (?CreateArray@NiBezRotKey@@KAPEAVNiAnimationKey@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 3.4 above the next one)
// Allocates a counted array of count 0x24-byte elements with a saturating size, constructs them, returns the element base or null.
// static
unsigned long long* NiBezRotKey::CreateArray(unsigned int count /* src: GUESS (high) */) {
    SKD_FN(140f8f5d0);
    try {
        u64 count64 = count;  // src: GUESS (medium)
        u64 product_hi;  // src: GUESS (medium)
        unsigned long long product_lo = _umul128(0x24ull, count, &product_hi);  // src: GUESS (medium)
        // Saturate the byte size if the 128-bit product overflowed.
        u64 byte_size = product_hi ? 0xFFFFFFFFFFFFFFFFull : product_lo;  // src: GUESS (medium)
        u64 alloc_size = byte_size + 8;  // src: GUESS (medium)
        if (alloc_size < byte_size)
            alloc_size = 0xFFFFFFFFFFFFFFFFull;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        unsigned long long* block = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, alloc_size, 0, false);  // src: GUESS (medium)
        if (!block)
            return nullptr;
        // Header slot holds the element count.
        *block = count64;
        unsigned long long* elements = block + 1;  // src: GUESS (high)
        EHVectorConstructorIterator(block + 1, 0x24, count64, (void(__cdecl*)(void*))NiBezRotKey_ctor, EmptyFunction_8faa0);
        return elements;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f8f6e0  name: NiBezRotKey::Insert  // src: FO4_PDB (?Insert@NiBezRotKey@@KA_NMAEAPEAVNiAnimationKey@@AEAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140f8f6e0: NiBezRotKey insert (key table 9, DAT_14331e820[rot * 6 + BEZ]): inserts a key at time a1 into the heap array of
// 0x24-byte keys *a2 (count *a3): new array (count header at -8, eh vector ctor), copy, the interpolated value from
// sub_140f6fa90, free the old array, then refill the derived values (sub_140f8f970). Retail asm; draft fk05 checked against it.
// static
bool NiBezRotKey::Insert(float time /* src: GUESS (high) */, void* keys__p, unsigned int* keyCount /* src: GUESS (high) */) {
    SKD_FN(140f8f6e0);
    Struct_140f8f6e0_keys* keys /* src: GUESS (high) */ = (Struct_140f8f6e0_keys*)keys__p;
    char* oldKeys = (char*)keys->keys;  // src: GUESS (high) freed at the end of the function
    int insertIdx;  // src: GUESS (high) index returned by the search
    if (!NiAnimationKey_OkayToInsert(time, oldKeys, *keyCount, &insertIdx, 0x24))
        return false;

    unsigned long long newCount = *keyCount + 1;  // src: GUESS (high) count after insert
    u64 hi = 0;
    unsigned long long allocBytes = _umul128(newCount, 0x24ULL, &hi);  // src: GUESS (medium) byte size, saturated on overflow
    if (hi != 0)
        allocBytes = ~0ULL;
    unsigned long long allocSize = allocBytes + 8;  // src: GUESS (medium) includes the count header
    if (allocSize < allocBytes)
        allocSize = ~0ULL;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    unsigned long long* newHeader = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium) allocation with count header
    char* newKeys;  // src: GUESS (high) key data after the header
    if (newHeader) {
        *newHeader = newCount;
        newKeys = (char*)(newHeader + 1);
        EHVectorConstructorIterator(newKeys, 0x24, newCount, (void(__cdecl*)(void*))NiBezRotKey_ctor, EmptyFunction_8faa0);
    } else {
        newKeys = nullptr;
    }

    unsigned int idx = insertIdx;  // src: GUESS (high) insert position
    crt_memcpy(newKeys, oldKeys, 0x24ULL * idx);

    unsigned int count = *keyCount;  // src: GUESS (high) old count
    if (count > idx) {
        crt_memcpy(newKeys + 0x24ULL * (idx + 1), oldKeys + 0x24ULL * idx, 0x24 * (count - idx));
        count = *keyCount;
    }

    Val16 interp;  // src: GUESS (medium) interpolated value for the new key
    NiRotKey_GenInterpDefault(&interp, time, oldKeys, 2, count, 0x24);

    Struct_140f8f6e0_newSlot* newSlot = (Struct_140f8f6e0_newSlot*)(newKeys + 0x24ULL * idx);  // src: GUESS (high) slot being filled
    newSlot->time = time;
    _mm_storeu_ps(&newSlot->rotation, interp.v);

    ++*keyCount;
    if (oldKeys) {
        CRT_EHVectorDestructorIterator(oldKeys, 0x24, *((unsigned long long*)oldKeys - 1), EmptyFunction_8faa0);
        // retail +0x182: rdx = count * 0x24 + 8 (sized delete; the callee reads only rcx)
        operator_delete_array_sized(oldKeys - 8, *((unsigned long long*)oldKeys - 1) * 0x24ULL + 8);
    }

    keys->keys = newKeys;
    NiBezRotKey_FillDerivedVals(newKeys, *keyCount, 0x24);
    return true;
}

// sub_140f8f8c0  name: NiBezRotKey::Interpolate  // src: FO4_PDB (?Interpolate@NiBezRotKey@@KAXMPEBVNiAnimationKey@@0PEAX@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 9.3)
// sub_140f8f8c0: forwards a float and four interior float* pointers (from a2/a3) to sub_140ef8f90.
// Callee is BlendTwoCurvePartials (known name, comment only).
// static
void NiBezRotKey::Interpolate(float t /* src: GUESS (medium) */, void* pairA__p, void* pairB__p, void* out__p) {
    SKD_FN(140f8f8c0);
    Struct_140f8f8c0_pairA* pairA /* src: GUESS (low) */ = (Struct_140f8f8c0_pairA*)pairA__p;
    Struct_140f8f8c0_pairB* pairB /* src: GUESS (low) */ = (Struct_140f8f8c0_pairB*)pairB__p;
    Opaque_140f8f8c0_out* out /* src: GUESS (medium) */ = (Opaque_140f8f8c0_out*)out__p;
    NiQuaternion_Squad(out, t, &pairA->rotation, &pairA->controlPoint, &pairB->controlPoint, &pairB->rotation);
}

// sub_140f8f900  name: NiBezRotKey::Equal  // src: FO4_PDB (?Equal@NiBezRotKey@@KA_NAEBVNiAnimationKey@@0@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 7.9 above the next one)
// sub_140f8f900: returns true if sub_140f6f600(a,b) succeeds and floats at +0x14..+0x20 are equal.
// static
bool NiBezRotKey::Equal(float* lhs /* src: GUESS (low) */, float* rhs /* src: GUESS (low) */) {
    SKD_FN(140f8f900);
    return NiRotKey_Equal(lhs, rhs) && rhs[5] == lhs[5] && rhs[6] == lhs[6] && rhs[7] == lhs[7] && rhs[8] == lhs[8];
}

// sub_140f8f970  name: NiBezRotKey::FillDerivedVals  // src: LE_MAP (?FillDerivedVals@NiBezRotKey@@KAXPAVNiAnimationKey@@IE@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f8f970: computes 16-byte tangents across an array of 0x24-byte keyframe elements.
// static
void NiBezRotKey::FillDerivedVals(void* a1__p, unsigned int elemCount /* src: GUESS (medium) */, unsigned char elemStride /* src: GUESS (medium) */) {
    SKD_FN(140f8f970);
    Elem* elemArray = (Elem*)a1__p;
    if (elemCount >= 2) {
        NiRotKey_FillDerivedVals(elemArray, elemCount, elemStride);
        Vec4 tmp;
        elemArray[0].out = *(Vec4*)NiQuaternion_Intermediate(&tmp, &elemArray[0].val, &elemArray[0].val, &elemArray[1].val);
        unsigned int last = elemCount - 1;
        for (unsigned int i = 1; i < last; ++i) {
            elemArray[i].out = *(Vec4*)NiQuaternion_Intermediate(&tmp, &elemArray[i - 1].val, &elemArray[i].val, &elemArray[i + 1].val);
        }
        elemArray[last].out = *(Vec4*)NiQuaternion_Intermediate(&tmp, &elemArray[elemCount - 2].val, &elemArray[last].val, &elemArray[last].val);
    }
}

// sub_140f8fa70  name: NiBezRotKey::NiBezRotKey  // src: LE_MAP (matched by hand, confidence: medium: body, callers; NiBezRotKey::NiBezRotKey: sets the quaternion of a key of 0x24 bytes to 0; the array constructors of the bezier rotation keys call it)
// sub_140f8fa70: calls sub_140ef8a30(this+4, 0.0f, 0.0f, 0.0f, 0.0f) and returns this.
char* NiBezRotKey::Construct_140f8fa70() {
    SKD_FN(140f8fa70);
    Struct_140f8fa70_self* self /* src: GUESS (high) */ = (Struct_140f8fa70_self*)this;
    // Zero the four floats at offset 4 of the object; the object itself is returned.
    NiQuaternion_ctor_f8a30(&self->rotation, 0.0f, 0.0f, 0.0f, 0.0f);  // src: GUESS (low)
    return (char*)self;  // src: GUESS (low)
}
