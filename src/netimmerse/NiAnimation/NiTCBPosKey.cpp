// NiTCBPosKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTCBPosKey.h
#include "types/NiTCBPosKey.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiStream.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "types/BSStream.h"
#include "types/Struct_140f6ebf0.h"
#include "types/Struct_140f60230.h"
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiStream;
namespace {
// Struct_140f94a20_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f94a20_records {
    unsigned char _pad_0[0x14];
    unsigned char continuity[0x4];  // 14  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f94a20_records) == 0x18, "Struct_140f94a20_records layout");
}
namespace {
// Struct_140f94a20_allocPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f94a20_allocPtr {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned char keys[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f94a20_allocPtr) == 0x10, "Struct_140f94a20_allocPtr layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));
extern "C" void NiPosKey_LoadBinary(void* obj, NiStream* stream);
extern "C" void EmptyFunction_95b00(void* p);
extern "C" void sub_140f95ad0(void* p);
namespace {
// Struct_140f94c60_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f94c60_records {
    unsigned char _pad_0[0x14];
    unsigned char continuity[0x4];  // 14  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f94c60_records) == 0x18, "Struct_140f94c60_records layout");
}
extern "C" void NiPosKey_SaveBinary(void* a, void* b);
namespace {
// Struct_140f94d60_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f94d60_stream {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0xC];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140f94d60_stream) == 0x20, "Struct_140f94d60_stream layout");
}
namespace {
// Struct_140f94ea0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f94ea0_block {
    unsigned long long elementCount;           // 00  src: GUESS (low)
    unsigned char keys[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f94ea0_block) == 0x10, "Struct_140f94ea0_block layout");
}
extern "C" bool NiAnimationKey_OkayToInsert(float a1, void* a2, unsigned int a3, void* a4, unsigned char a5);
extern "C" float* NiPosKey_GenInterpDefault(float* out, float t, float* arr, int a4, unsigned count, unsigned char stride);
extern "C" void operator_delete_array_sized(__int64 aw1);
extern "C" void NiTCBPosKey_FillDerivedVals(void* a1, unsigned int a2, unsigned char a3);
// 140f95630
namespace {
struct Key4C {
    float t;
    float val[3];
    float tension;
    float continuity;
    float bias;
    float tanIn[3];
    float tanOut[3];
    float extra[6];

    Key4C() { ((char* (*)(char* a))sub_140f95ad0)(reinterpret_cast<char*>(this)); }
    ~Key4C() { EmptyFunction_95b00(this); }

    static void* operator new[](size_t size) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete[](void* p, size_t) noexcept {
        operator_delete_array_sized(reinterpret_cast<__int64>(p));
    }
};
}
extern "C" int DAT_1420cf304;
extern "C" float DAT_14331ed20;
extern "C" float DAT_141b5be74;
extern "C" bool NiPosKey_Equal_6fd50(void* a, void* b);
// sub_140f95630: NiTCBPosKey fill-derived-values (key table DAT_14331ea60[pos * 6 + TCB]), keys of stride 0x4c:
// time, pos +4, T/C/B +0x10, DS +0x1c, DD +0x28, A +0x34, B +0x40. The stride argument (r8) is not read.
namespace {
// Struct_140f95630_keys_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f95630_keys_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x44];
};
static_assert(sizeof(Struct_140f95630_keys_el) == 0x4C, "Struct_140f95630_keys_el layout");
}
extern "C" void NiTCBPosKey_CalculateDVals(float* key, const float* prev, const float* next, float dtPrev, float dtNext);

// sub_140f94a20  name: NiTCBPosKey::CreateFromStream  // src: FO4_PDB (?CreateFromStream@NiTCBPosKey@@KAPEAVNiAnimationKey@@AEAVNiStream@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 5.1)
// sub_140f94a20: allocate n*0x4C+8 bytes via MM, store n, construct n 0x4C-byte records, then 3 stream-read calls per record
// static
void* NiTCBPosKey::CreateFromStream(NiStream* self /* src: GUESS (low) */, unsigned recordCount /* src: GUESS (medium) */) {
    SKD_FN(140f94a20);
    unsigned long long countCopy = recordCount;  // src: GUESS (medium)
    u64 remaining = recordCount;  // src: GUESS (medium)
    u64 recordBytes = 0x4Cull * countCopy;  // src: GUESS (high)
    u64 allocSize = recordBytes + 8;  // src: GUESS (high)
    if (allocSize < recordBytes)
        allocSize = 0xFFFFFFFFFFFFFFFFull;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140f94a20_allocPtr* allocPtr = (Struct_140f94a20_allocPtr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium)
    Struct_140f94a20_records* records;  // src: GUESS (medium)
    if (allocPtr) {
        allocPtr->count = countCopy;
        records = (Struct_140f94a20_records*)&allocPtr->keys;
        EHVectorConstructorIterator(records, 0x4C, countCopy, EmptyFunction_95b00, sub_140f95ad0);
    } else {
        records = 0;
    }
    if ((unsigned)countCopy) {
        char* rec = (char*)&records->continuity;  // src: GUESS (medium)
        do {
            NiPosKey_LoadBinary(rec - 0x14, self);
            NiBinaryStream* streamObj = self->iStr;  // src: GUESS (medium)
            int readSize = 4;  // src: GUESS (medium)
            *(int*)&streamObj->_absoluteCurrentPos += (((int (*)(char*, char*, unsigned long long, int*, int))streamObj->_readFn))((char*)streamObj, rec - 4, 4, &readSize, 1);
            streamObj = self->iStr;
            readSize = 4;
            *(int*)&streamObj->_absoluteCurrentPos += (((int (*)(char*, char*, unsigned long long, int*, int))streamObj->_readFn))((char*)streamObj, rec, 4, &readSize, 1);
            streamObj = self->iStr;
            readSize = 4;
            *(int*)&streamObj->_absoluteCurrentPos += (((int (*)(char*, char*, unsigned long long, int*, int))streamObj->_readFn))((char*)streamObj, rec + 4, 4, &readSize, 1);
            rec += 0x4C;
            remaining--;
        } while (remaining);
    }
    return records ? (char*)records - 8 : (char*)records;
}

// sub_140f94ba0  name: NiTCBPosKey::LoadBinary  // src: LE_MAP (?LoadBinary@NiTCBPosKey@@IAEXAAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f94ba0: serialize three 4-byte fields (a1+0x10/+0x14/+0x18) via a2->stream vfunc+0x10, accumulating byte counts at stream+8.
int NiTCBPosKey::LoadBinary(BSStream* ctx /* src: GUESS (medium) */) {
    SKD_FN(140f94ba0);
    void* record /* src: GUESS (medium) */ = (void*)this;
    NiPosKey_LoadBinary(record, ctx);
    char* self = (char*)record;  // src: GUESS (medium)
    BSStream* obj = ctx;  // src: GUESS (medium)
    int byteCount;  // src: GUESS (medium)
    NiBinaryStream* stream;  // src: GUESS (medium)
    int written;  // src: GUESS (medium)

    // each write goes through the stream's vfunc at +0x10 and adds its byte count to stream+8
    stream = obj->iStr;
    byteCount = 4;
    written = (((int (*)(void*, void*, int, int*, int))stream->_readFn))(stream, self + 0x10, 4, &byteCount, 1);
    byteCount = 4;
    *(int*)&stream->_absoluteCurrentPos += written;

    stream = obj->iStr;
    written = (((int (*)(void*, void*, int, int*, int))stream->_readFn))(stream, self + 0x14, 4, &byteCount, 1);
    byteCount = 4;
    *(int*)&stream->_absoluteCurrentPos += written;

    stream = obj->iStr;
    written = (((int (*)(void*, void*, int, int*, int))stream->_readFn))(stream, self + 0x18, 4, &byteCount, 1);
    *(int*)&stream->_absoluteCurrentPos += written;
    return written;  // src: GUESS (low)
}

// sub_140f94c60  name: NiTCBPosKey::SaveToStream  // src: FO4_PDB (?SaveToStream@NiTCBPosKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 6.1)
// static
void NiTCBPosKey::SaveToStream(Struct_140f60230* self /* src: GUESS (medium) */, void* records__p, unsigned int count /* src: GUESS (high) */) {
    SKD_FN(140f94c60);
    Struct_140f94c60_records* records /* src: GUESS (low) */ = (Struct_140f94c60_records*)records__p;
    if (count) {
        char* cursor = (char*)&records->continuity;  // src: GUESS (low)
        unsigned int remaining = count;  // src: GUESS (high)
        do {
            NiPosKey_SaveBinary(self, cursor - 0x14);
            // stream is at self+0x2A0; its +0x18 slot is a read call and +0x8 is a running byte count
            Struct_140f6ebf0* stream = self->outputStream;  // src: GUESS (low)
            int size = 4;  // src: GUESS (medium)
            int bytesRead = (((int (*)(void*, void*, int, int*, int))stream->writeFunction))(stream, cursor - 4, 4, &size, 1);  // src: GUESS (low)
            size = 4;
            stream->position += bytesRead;
            stream = self->outputStream;
            bytesRead = (((int (*)(void*, void*, int, int*, int))stream->writeFunction))(stream, cursor, 4, &size, 1);
            size = 4;
            stream->position += bytesRead;
            stream = self->outputStream;
            stream->position += (((int (*)(void*, void*, int, int*, int))stream->writeFunction))(stream, cursor + 4, 4, &size, 1);
            cursor += 0x4C;  // stride of one record
            --remaining;
        } while (remaining);
    }
}

// sub_140f94d60  name: NiTCBPosKey::SaveBinary  // src: FO4_PDB (?SaveBinary@NiTCBPosKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 5.8)
// Stream-read three 32-bit values via a1+0x2a0 vtable (+0x18), accumulating counts into obj+8.
// static
int NiTCBPosKey::SaveBinary(Struct_140f60230* self /* src: GUESS (medium) */, char* data /* src: GUESS (low) */) {
    SKD_FN(140f94d60);
    ((void (*)(char* a1, char* a2))NiPosKey_SaveBinary)((char*)self, data);
    Struct_140f6ebf0* stream = self->outputStream;  // src: GUESS (medium)
    int readSize = 4;  // src: GUESS (medium)
    // Vtable +0x18 is the stream read call; readSize is passed in and reset to 4 before each reuse.
    int count0 = (*(int (**)(void*, void*, int, int*, int))(stream->unk00 == nullptr ? 0 : (char*)&stream->writeFunction))(stream, data + 0x10, 4, &readSize, 1);  // src: GUESS (medium)
    readSize = 4;
    stream->position += count0;
    Struct_140f6ebf0* stream2 = self->outputStream;  // src: GUESS (medium)
    int count1 = (((int (*)(void*, void*, int, int*, int))stream2->writeFunction))(stream2, data + 0x14, 4, &readSize, 1);  // src: GUESS (medium)
    readSize = 4;
    stream2->position += count1;
    Struct_140f6ebf0* stream3 = self->outputStream;  // src: GUESS (medium)
    int count2 = (((int (*)(void*, void*, int, int*, int))stream3->writeFunction))(stream3, data + 0x18, 4, &readSize, 1);  // src: GUESS (medium)
    stream3->position += count2;
    return count2;  // src: GUESS (low)
}

// sub_140f94e20  name: NiTCBPosKey::Copy  // src: FO4_PDB (NiTCBPosKey::Copy, exact hash of the masked bytes, unique on both sides)
// sub_140f94e20: NiTCBPosKey copy (key table DAT_14331e4c0[pos * 6 + TCB]): 0x4c bytes, dword by dword.
// static
void NiTCBPosKey::Copy(unsigned int* dst, const unsigned int* src) {
    SKD_FN(140f94e20);
    for (int i = 0; i < 0x13; ++i) dst[i] = src[i];
}

// sub_140f94ea0  name: NiTCBPosKey::CreateArray  // src: FO4_PDB (?CreateArray@NiTCBPosKey@@KAPEAVNiAnimationKey@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 3.4 above the next one)
// static
void* NiTCBPosKey::CreateArray(unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f94ea0);
    u64 elementCount = count;  // src: GUESS (medium)
    u64 hi;  // src: GUESS (medium)
    unsigned long long byteSize = _umul128(elementCount, 0x4C, &hi);  // src: GUESS (medium)
    if (hi)
        byteSize = ~0ULL;  // saturate on overflow
    unsigned long long allocSize = byteSize + 8;  // src: GUESS (medium)
    if (allocSize < byteSize)
        allocSize = ~0ULL;  // saturate on overflow
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_140f94ea0_block* block = (Struct_140f94ea0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium)
    if (!block)
        return 0;
    block->elementCount = elementCount;
    char* payload = (char*)&block->keys;  // src: GUESS (medium)
    EHVectorConstructorIterator(payload, 0x4C, elementCount, sub_140f95ad0, EmptyFunction_95b00);  // src: GUESS (low)
    return payload;  // src: GUESS (low)
}

// sub_140f94fb0  name: NiTCBPosKey::Insert  // src: LE_MAP (?Insert@NiTCBPosKey@@KA_NMAAPAVNiAnimationKey@@AAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Inserts a 76-byte 3D vector spline key into the key array and recomputes tangents.
// static
bool NiTCBPosKey::Insert(float time /* src: GUESS (medium) */, void* keys__p, unsigned int* keyCount /* src: GUESS (medium) */) {
    SKD_FN(140f94fb0);
    Key4C** keys /* src: GUESS (medium) */ = (Key4C**)keys__p;
    Key4C* oldArr = *keys;  // src: GUESS (high)
    int idx;  // src: GUESS (medium)
    if (NiAnimationKey_OkayToInsert(time, oldArr, *keyCount, &idx, 0x4Cu)) {
        Key4C* newArr = new Key4C[*keyCount + 1];  // src: GUESS (high)
        // Copy keys before the insertion index, then the rest after it.
        memcpy(newArr, oldArr, 0x4CULL * static_cast<unsigned int>(idx));
        unsigned int count = *keyCount;  // src: GUESS (medium)
        if (count > static_cast<unsigned int>(idx)) {
            memcpy(&newArr[static_cast<unsigned int>(idx) + 1],
                   &oldArr[static_cast<unsigned int>(idx)],
                   0x4CULL * (count - static_cast<unsigned int>(idx)));
            count = *keyCount;
        }
        float interp[3];  // src: GUESS (high)
        NiPosKey_GenInterpDefault(interp, time, reinterpret_cast<float*>(oldArr), 3, count, 0x4Cu);
        Key4C* k = &newArr[static_cast<unsigned int>(idx)];  // src: GUESS (medium)
        k->t = time;
        k->val[0] = interp[0];
        k->val[1] = interp[1];
        k->val[2] = interp[2];
        // Zero tension, continuity and bias of the new key.
        *reinterpret_cast<uint64_t*>(&k->tension) = 0;
        k->bias = 0.0f;
        ++*keyCount;
        delete[] oldArr;
        *keys = newArr;
        NiTCBPosKey_FillDerivedVals(newArr, *keyCount, 0x4Cu);
        return true;
    }
    return false;
}

// sub_140f951a0  name: NiTCBPosKey::ComputeMaxCurvature  // src: FO4_PDB (?ComputeMaxCurvature@NiTCBPosKey@@KAMPEAVNiAnimationKey@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 16.9, gap 16.9)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f951a0: NiTCBPosKey curvature (key table 1, DAT_14331df20[pos * 6 + TCB]): the largest curvature |v x a| / |v|^2 of the
// (count - 1) cubic segments, sampled at DAT_1420cf304 + 1 steps of DAT_14331ed20. a1 = keys (0x4c bytes each, the segment
// coefficients at +0x28 / +0x34 / +0x40), a2 = count; result in xmm0. Retail asm; draft fk05 checked term by term.
// static
float NiTCBPosKey::ComputeMaxCurvature(const char* keys /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    SKD_FN(140f951a0);
    float maxCurvature = 0.0f;  // src: GUESS (high) running max over all samples
    u64 segsLeft = (unsigned int)(count - 1);  // src: GUESS (high) segment count, count - 1
    if ((unsigned int)segsLeft != 0) {
        const float* segCoeffs = (const float*)(keys + 0x48);  // src: GUESS (medium) pointer into segment coefficients
        int maxSteps = g_CalculateMaxCurvature_int;
        do {
            int sampleIdx = 0;  // src: GUESS (medium) sample index within segment
            if (maxSteps >= 0) {
                float c2x2 = segCoeffs[-5] + segCoeffs[-5];  // src: GUESS (low) doubled quadratic x term
                float c2y2 = segCoeffs[-4] + segCoeffs[-4];  // src: GUESS (low) doubled quadratic y term
                float c2z2 = segCoeffs[-3] + segCoeffs[-3];  // src: GUESS (low) doubled quadratic z term
                float c3x = segCoeffs[-2];  // src: GUESS (low) cubic x term
                float c3y = segCoeffs[-1];  // src: GUESS (low) cubic y term
                float c3z = segCoeffs[0];  // src: GUESS (low) cubic z term
                float c1x = segCoeffs[-8];  // src: GUESS (low) linear x term
                float c1y = segCoeffs[-7];  // src: GUESS (low) linear y term
                float c1z = segCoeffs[-6];  // src: GUESS (low) linear z term
                do {
                    float t = (float)(sampleIdx++) * g_CalculateMaxCurvature_float;  // src: GUESS (medium) curve parameter
                    float threeT = t * 3.0f;  // src: GUESS (medium) 3t
                    float vx = (c3x * threeT + c2x2) * t + c1x;  // src: GUESS (medium) first derivative x
                    float vy = (c3y * threeT + c2y2) * t + c1y;  // src: GUESS (medium) first derivative y
                    float vz = (c3z * threeT + c2z2) * t + c1z;  // src: GUESS (medium) first derivative z

                    float sixT = t * 6.0f;  // src: GUESS (medium) 6t
                    float ax = c3x * sixT + c2x2;  // src: GUESS (medium) second derivative x
                    float ay = c3y * sixT + c2y2;  // src: GUESS (medium) second derivative y
                    float az = c3z * sixT + c2z2;  // src: GUESS (medium) second derivative z

                    float cx = az * vy - ay * vz;  // src: GUESS (medium) cross product x
                    float cy = ax * vz - az * vx;  // src: GUESS (medium) cross product y
                    float cz = ay * vx - ax * vy;  // src: GUESS (medium) cross product z

                    float crossSq = cy * cy + cx * cx + cz * cz;  // src: GUESS (medium) squared cross length
                    float velSq = vy * vy + vx * vx + vz * vz;  // src: GUESS (medium) squared speed

                    float crossLen = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(crossSq)));  // src: GUESS (medium) cross length
                    float curv = crossLen * (1.0f / velSq);  // src: GUESS (medium) curvature at this sample
                    maxCurvature = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(curv), _mm_set_ss(maxCurvature)));
                } while (sampleIdx <= maxSteps);
            }
            segCoeffs += 0x13;
            --segsLeft;
        } while (segsLeft != 0);
    }
    return maxCurvature;
}

namespace {
// three floats of one vector inside a key
struct Vec3_140f953c0 {
    float x, y, z;
};
// key layout read by sub_140f953c0 (byte offsets from the key start)
struct Key_140f953c0 {
    float time;                // 00
    Vec3_140f953c0 origin;     // 04
    Vec3_140f953c0 incoming;   // 10
    Vec3_140f953c0 outgoing;   // 1C
    Vec3_140f953c0 linear;     // 28
    Vec3_140f953c0 quadratic;  // 34
    Vec3_140f953c0 cubic;      // 40
};
static_assert(sizeof(Key_140f953c0) == 0x4C, "Key_140f953c0 size");
}

// sub_140f953c0  name: NiTCBPosKey::Interpolate  // src: FO4_PDB (?Interpolate@NiTCBPosKey@@KAXMPEBVNiAnimationKey@@0PEAX@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 8.7 above the next one)
// sub_140f953c0: NiTCBPosKey interpolate (key table DAT_14331e040[pos * 6 + TCB]): cubic from the first key
// (cubic +0x40, quadratic +0x34, linear +0x28, origin +4). Retail: xmm0 = t, rdx = key0, r8 = key1 (unused), r9 = out.
// static
// body: MUDCRAB (unmapped/support/FreeFunction_f953c0.cpp)
void NiTCBPosKey::Interpolate(float t, const float* keyData /* src: GUESS (medium) */, const float* /*k1*/, float* out) {
    SKD_FN(140f953c0);
    const Key_140f953c0* key = (const Key_140f953c0*)keyData;
    const Vec3_140f953c0& a = key->cubic;
    const Vec3_140f953c0& b = key->quadratic;
    const Vec3_140f953c0& c = key->linear;
    const Vec3_140f953c0& d = key->origin;
    const float x = ((t * a.x + b.x) * t + c.x) * t + d.x;
    const float y = ((t * a.y + b.y) * t + c.y) * t + d.y;
    const float z = ((t * a.z + b.z) * t + c.z) * t + d.z;
    out[2] = z;
    out[0] = x;
    out[1] = y;
}

// sub_140f95440  name: NiTCBPosKey::InterpolateD1  // src: LE_MAP (?InterpolateD1@NiTCBPosKey@@KAXMPBVNiAnimationKey@@0PAX@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f95440: NiTCBPosKey first derivative (key table DAT_14331e160[pos * 6 + TCB]): (3 t B + 2 A) t + DD.
// Retail: xmm0 = t, rdx = key0, r9 = out.
// static
void NiTCBPosKey::InterpolateD1(float t, const float* keyData /* src: GUESS (medium) */, const float* /*k1*/, float* out) {
    SKD_FN(140f95440);
    float threeT = t * 3.0f;
    float x = ((keyData[0xd] + keyData[0xd]) + threeT * keyData[0x10]) * t + keyData[0xa];
    float y = ((keyData[0xe] + keyData[0xe]) + threeT * keyData[0x11]) * t + keyData[0xb];
    float z = ((keyData[0xf] + keyData[0xf]) + threeT * keyData[0x12]) * t + keyData[0xc];
    out[0] = x;
    out[1] = y;
    out[2] = z;
}

// sub_140f954d0  name: NiTCBPosKey::InterpolateD2  // src: LE_MAP (?InterpolateD2@NiTCBPosKey@@KAXMPBVNiAnimationKey@@0PAX@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f954d0: NiTCBPosKey second derivative (key table DAT_14331e280[pos * 6 + TCB]): 2 A + (t * c) B with the
// constant at 0x141b5be74. Retail: xmm0 = t, rdx = key0, r9 = out.
// static
void NiTCBPosKey::InterpolateD2(float t /* src: GUESS (high) */, const float* keyData /* src: GUESS (medium) */, const float* /*k1*/, float* out /* src: GUESS (medium) */) {
    SKD_FN(140f954d0);
    float tc = t * kFloat_6_copy2;  // src: GUESS (medium) (t times the TCB constant)
    float x = (keyData[0xd] + keyData[0xd]) + tc * keyData[0x10];  // src: GUESS (low) (first derivative component)
    float y = (keyData[0xe] + keyData[0xe]) + tc * keyData[0x11];  // src: GUESS (low) (second component)
    float z = (keyData[0xf] + keyData[0xf]) + tc * keyData[0x12];  // src: GUESS (low) (third component)
    out[0] = x;
    out[1] = y;
    out[2] = z;
}

// sub_140f95530  name: NiTCBPosKey::Equal  // src: FO4_PDB (?Equal@NiTCBPosKey@@KA_NAEBVNiAnimationKey@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 9.6)
// sub_140f95530: returns true if sub_140f6fd50(a1,a2) succeeds and floats a1[4..18] equal a2[4..18].
// static
bool NiTCBPosKey::Equal(float* lhs /* src: GUESS (low) */, float* rhs /* src: GUESS (low) */) {
    SKD_FN(140f95530);
    return NiPosKey_Equal_6fd50(lhs, rhs) && rhs[4] == lhs[4] && rhs[5] == lhs[5] && rhs[6] == lhs[6] && rhs[7] == lhs[7] && rhs[8] == lhs[8] && rhs[9] == lhs[9] && rhs[0xA] == lhs[0xA] && rhs[0xB] == lhs[0xB] && rhs[0xC] == lhs[0xC] && rhs[0xD] == lhs[0xD] && rhs[0xE] == lhs[0xE] && rhs[0xF] == lhs[0xF] && rhs[0x10] == lhs[0x10] && rhs[0x11] == lhs[0x11] && rhs[0x12] == lhs[0x12];
}

// sub_140f95630  name: NiTCBPosKey::FillDerivedVals  // src: LE_MAP (?FillDerivedVals@NiTCBPosKey@@KAXPAVNiAnimationKey@@IE@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f95630: NiTCBPosKey fill-derived-values (key table DAT_14331ea60[pos * 6 + TCB]), keys of stride 0x4c:
// time, pos +4, T/C/B +0x10, DS +0x1c, DD +0x28, A +0x34, B +0x40. The stride argument (r8) is not read.
// static
void NiTCBPosKey::FillDerivedVals(float* keys /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, unsigned int /*stride*/) {
    SKD_FN(140f95630);
    unsigned int last = count - 1;  // src: GUESS (medium) index of final key
    if (count >= 2) {
        float ext[3];  // src: GUESS (medium) mirrored-neighbour position
        // first key: the previous position is the next one mirrored through the key
        ext[0] = (keys[1] + keys[1]) - keys[0x14];
        ext[1] = (keys[2] + keys[2]) - keys[0x15];
        ext[2] = (keys[3] + keys[3]) - keys[0x16];
        NiTCBPosKey_CalculateDVals(keys, ext, keys + 0x14, 1.0f, 1.0f);
        if (last > 1) {
            float* prevPos = keys + 1;  // src: GUESS (medium) previous key position
            float* key = keys + 0x13;  // src: GUESS (medium) current key
            for (unsigned long long n = last - 1; n; --n) {  // src: GUESS (high) loop counter
                float dtPrev = key[0] - prevPos[-1];  // src: GUESS (medium) time gap to previous key
                float dtNext = prevPos[0x25] - key[0];  // src: GUESS (medium) time gap to next key
                NiTCBPosKey_CalculateDVals(key, prevPos, prevPos + 0x26, dtPrev, dtNext);
                prevPos += 0x13;
                key += 0x13;
            }
        }
        float* lastKey = (float*)((Struct_140f95630_keys_el*)keys)[(unsigned long long)last].unk00;  // src: GUESS (medium) final key
        float* before = (float*)((char*)(keys + 1) + (unsigned long long)(count - 2) * 0x4c);  // src: GUESS (medium) penultimate key
        ext[0] = (lastKey[1] + lastKey[1]) - before[0];
        ext[1] = (lastKey[2] + lastKey[2]) - before[1];
        ext[2] = (lastKey[3] + lastKey[3]) - before[2];
        NiTCBPosKey_CalculateDVals(lastKey, before, ext, 1.0f, 1.0f);
    }
    if (last) {
        float* a = keys + 2;  // src: GUESS (medium) key + 8, Hermite-tangent writer
        float* b = keys + 0x16;  // src: GUESS (medium) next key + 0xc, Hermite-tangent reader
        for (unsigned long long n = last; n; --n) {  // src: GUESS (high) loop counter
            // A = 3 * (next.pos - pos) - (2 * DD + next.DS)
            float ax = (b[-2] - a[-1]) * 3.0f - ((a[8] + a[8]) + b[4]);  // src: GUESS (medium) A.x
            float ay = (b[-1] - a[0]) * 3.0f - ((a[9] + a[9]) + b[5]);  // src: GUESS (medium) A.y
            float az = (b[0] - a[1]) * 3.0f - ((a[10] + a[10]) + b[6]);  // src: GUESS (medium) A.z
            a[11] = ax;
            a[12] = ay;
            a[13] = az;
            // B = (DD + next.DS) - 2 * (next.pos - pos)
            float dy = b[-1] - a[0];  // src: GUESS (medium) position delta y
            float dx = b[-2] - a[-1];  // src: GUESS (medium) position delta x
            float dz = b[0] - a[1];  // src: GUESS (medium) position delta z
            float by = (b[5] + a[9]) - (dy + dy);  // src: GUESS (medium) B.y
            float bx = (a[8] + b[4]) - (dx + dx);  // src: GUESS (medium) B.x
            float bz = (b[6] + a[10]) - (dz + dz);  // src: GUESS (medium) B.z
            a[15] = by;
            a[14] = bx;
            a[16] = bz;
            a += 0x13;
            b += 0x13;
        }
    }
}

// sub_140f958a0  name: NiTCBPosKey::CalculateDVals  // src: LE_MAP (?CalculateDVals@NiTCBPosKey@@QAEXABVNiPoint3@@0MM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f958a0: NiTCBPosKey derived values of one key (stride 0x4c: time, pos +4, tension +0x10, continuity +0x14,
// bias +0x18, DS +0x1c, DD +0x28, A +0x34, B +0x40) from the previous / next positions and the two time steps.
// Retail: rcx = key, rdx = previous position, r8 = next position, xmm3 = dt to the previous key, [rsp+0x28] = dt to the next.
void NiTCBPosKey::CalculateDVals(const float* prev /* src: GUESS (medium) */, const float* next /* src: GUESS (medium) */, float dtPrev /* src: GUESS (medium) */, float dtNext /* src: GUESS (medium) */) {
    SKD_FN(140f958a0);
    float* key /* src: GUESS (medium) */ = (float*)this;
    float diffPrevX = key[1] - prev[0];  // src: GUESS (medium)
    float diffPrevY = key[2] - prev[1];  // src: GUESS (medium)
    float diffNextZ = next[2] - key[3];  // src: GUESS (medium)
    float diffNextY = next[1] - key[2];  // src: GUESS (medium)
    float oneMinusBias = 1.0f - key[6];  // src: GUESS (medium)
    float diffPrevZ = key[3] - prev[2];  // src: GUESS (medium)
    float diffNextX = next[0] - key[1];  // src: GUESS (medium)
    float onePlusBias = key[6] + 1.0f;  // src: GUESS (medium)
    float halfOneMinusTension = (1.0f - key[4]) * 0.5f;  // src: GUESS (medium)
    float continuityPlus = (key[5] + 1.0f) * halfOneMinusTension;  // src: GUESS (medium)
    float continuityMinus = (1.0f - key[5]) * halfOneMinusTension;  // src: GUESS (medium)
    float weightAlpha = continuityPlus * oneMinusBias;  // xmm4  // src: GUESS (low)
    float weightDelta = continuityPlus * onePlusBias;  // xmm9  // src: GUESS (low)
    float weightBeta = continuityMinus * onePlusBias;  // xmm3  // src: GUESS (low)
    float weightGamma = continuityMinus * oneMinusBias;  // xmm7  // src: GUESS (low)
    // key[7..9] is the DS tangent (+0x1c), key[10..12] the DD tangent (+0x28).
    key[7] = diffNextX * weightAlpha + diffPrevX * weightBeta;
    key[8] = diffNextY * weightAlpha + diffPrevY * weightBeta;
    key[9] = diffNextZ * weightAlpha + diffPrevZ * weightBeta;
    key[10] = diffNextX * weightGamma + diffPrevX * weightDelta;
    key[11] = diffNextY * weightGamma + diffPrevY * weightDelta;
    key[12] = diffNextZ * weightGamma + diffPrevZ * weightDelta;
    // Scale the tangents by the normalised time steps.
    float invSpan = 1.0f / (dtPrev + dtNext);  // src: GUESS (medium)
    invSpan = invSpan + invSpan;
    float scalePrev = invSpan * dtPrev;  // src: GUESS (medium)
    float scaleNext = invSpan * dtNext;  // src: GUESS (medium)
    key[7] = scalePrev * key[7];
    key[8] = scalePrev * key[8];
    key[9] = scalePrev * key[9];
    key[10] = scaleNext * key[10];
    key[11] = scaleNext * key[11];
    key[12] = scaleNext * key[12];
}
