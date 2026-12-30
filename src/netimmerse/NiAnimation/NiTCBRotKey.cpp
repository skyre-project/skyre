// NiTCBRotKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTCBRotKey.h
#include "types/NiTCBRotKey.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiStream.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "types/Struct_140f6ebf0.h"
#include "types/Struct_140f60230.h"
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
#include <string.h>
struct MemoryManager;
namespace {
// Struct_140f95cd0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f95cd0_block {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned char keys[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f95cd0_block) == 0x10, "Struct_140f95cd0_block layout");
}
namespace {
// Struct_140f95cd0_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f95cd0_records {
    unsigned char _pad_0[0x18];
    unsigned char continuity[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f95cd0_records) == 0x20, "Struct_140f95cd0_records layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void NiRotKey_LoadBinary(void* a, void* b);  // 140f6f530
extern "C" void NiTCBRotKey_ctor(void* p);  // 140f96cb0
extern "C" void EmptyFunction_96ce0(void* p);  // 140f96ce0
namespace {
// Struct_140f95f10_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f95f10_record {
    unsigned char _pad_0[0x18];
    unsigned char continuity[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f95f10_record) == 0x20, "Struct_140f95f10_record layout");
}
// Opaque_140f95f10_record: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f95f10_record;
extern "C" void NiRotKey_SaveBinary(Struct_140f60230* self, void* p);  // 140f6f580
namespace {
struct T {
    char d[0x40];
    T() { NiTCBRotKey_ctor(this); }
    ~T() {}
    static void* operator new[](size_t n) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete[](void*) noexcept {}
};
}
extern "C" char NiAnimationKey_OkayToInsert(float a1, void* p, unsigned int n, unsigned int* out, unsigned int sz);  // 140f60810
extern "C" void* NiRotKey_GenInterpDefault(void* out, float a, void* p, unsigned int cnt, unsigned int n, unsigned char sz);  // 140f6fa90
extern "C" void NiQuatKeyArray_ComputeTCBTangents(void* p, unsigned int n, unsigned char sz);  // 140f964c0
namespace {
// Struct_140f96220_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f96220_block {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned char items[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f96220_block) == 0x10, "Struct_140f96220_block layout");
}
namespace {
// Struct_140f96220_slot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f96220_slot_2 {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x4];  // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f96220_slot_2) == 0x18, "Struct_140f96220_slot_2 layout");
}
namespace {
// Struct_140f96220_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f96220_slot {
    float time;                        // 00  src: GUESS (medium)
    unsigned char rotation[0x10];          // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_14[0x8];
    unsigned int unk1C;  // 1C
};
static_assert(sizeof(Struct_140f96220_slot) == 0x20, "Struct_140f96220_slot layout");
}
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec
// sub_140f96400: forwards (a4, a1, a2+4, a2+0x20, a3+0x30, a3+4) to sub_140ef8f90
namespace {
// Struct_140f96400_dstBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f96400_dstBlock {
    unsigned char _pad_0[0x4];
    float rotation;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    float inTangent;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140f96400_dstBlock) == 0x34, "Struct_140f96400_dstBlock layout");
}
namespace {
// Struct_140f96400_srcBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f96400_srcBlock {
    unsigned char _pad_0[0x4];
    float rotation;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    float outTangent;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140f96400_srcBlock) == 0x24, "Struct_140f96400_srcBlock layout");
}
// Opaque_140f96400_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f96400_ctx;
extern "C" void NiQuaternion_Squad(void*, float, float*, float*, float*, float*);  // 140ef8f90
struct NiQuaternion;
extern "C" char* NiQuaternion_ctor_f8a30(void* a, float b, float c, float d, float e);  // 140ef8a30
extern "C" float* NiQuaternion_plus(const void* a1, void* out, const void* a3);  // 140ef8ad0
extern "C" void* NiQuaternion_minus(void* a1, void* out, void* a3);  // 140ef8af0
extern "C" NiQuaternion* NiQuaternion_UnitInverse(void* a1, void* a2);  // 140ef8d30
extern "C" void* NiQuaternion_Log(void* a1, const NiQuaternion* a2);  // 140ef8d70
extern "C" NiQuaternion* NiQuaternion_multiply_f96e0(void* self, void* a2, void* rhs);  // 140ef96e0
extern "C" char* NiQuaternion_Exp(void* a1, void* a2);  // 140f0a820
// 140f0a820
namespace {
struct alignas(16) Quat {
    float x, y, z, w;
};
}
extern "C" bool NiRotKey_Equal(void* a, void* b);  // 140f6f600
extern "C" bool Float4_Equal(void* a, void* b);  // 140f96cf0

// sub_140f95cd0  name: NiTCBRotKey::CreateFromStream  // src: FO4_PDB (?CreateFromStream@NiTCBRotKey@@KAPEAVNiAnimationKey@@AEAVNiStream@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 5.9)
// sub_140f95cd0: allocate a2 x 0x40-byte record block (count header), run per-record init and three indirect stream calls
// static
void* NiTCBRotKey::CreateFromStream(NiStream* self /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f95cd0);
    u64 remaining = count;  // src: GUESS (medium) (loop counter copy of count)
    unsigned long long hi;  // src: GUESS (low) (high half of 64x64 product)
    unsigned long long lo = _umul128(0x40ULL, count, &hi);
    unsigned long long recordBytes = hi ? ~0ULL : lo;  // src: GUESS (medium) (saturated byte size)
    unsigned long long allocSize = recordBytes + 8;  // src: GUESS (medium) (adds count header)
    if (allocSize < recordBytes) allocSize = ~0ULL;  // saturate on overflow
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140f95cd0_block* block = (Struct_140f95cd0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium) (raw allocation)
    Struct_140f95cd0_records* records;  // src: GUESS (medium) (first record past the count header)
    if (block) {
        block->count = count;
        records = (Struct_140f95cd0_records*)&block->keys;
        EHVectorConstructorIterator(records, 0x40, count, NiTCBRotKey_ctor, EmptyFunction_96ce0);  // src: GUESS (low)
    } else {
        records = 0;
    }
    if (count) {
        char* rec = (char*)&records->continuity;  // src: GUESS (medium) (cursor into record block)
        do {
            // per-record init (NiAnimation::LoadBinary per known name); record starts at rec - 0x18
            NiRotKey_LoadBinary(rec - 0x18, self);
            // three 4-byte reads from the input stream, into rec-4, rec and rec+4
            NiBinaryStream* stream = self->iStr;  // src: GUESS (medium) (stream object at ctx+0x298)
            int chunkSize = 4;  // src: GUESS (medium) (in/out byte count for stream call)
            *(int*)&stream->_absoluteCurrentPos += (((int (*)(char*, char*, int, int*, int))stream->_readFn))((char*)stream, rec - 4, 4, &chunkSize, 1);
            stream = self->iStr;
            chunkSize = 4;
            *(int*)&stream->_absoluteCurrentPos += (((int (*)(char*, char*, int, int*, int))stream->_readFn))((char*)stream, rec, 4, &chunkSize, 1);
            stream = self->iStr;
            chunkSize = 4;
            *(int*)&stream->_absoluteCurrentPos += (((int (*)(char*, char*, int, int*, int))stream->_readFn))((char*)stream, rec + 4, 4, &chunkSize, 1);
            rec += 0x40;
        } while (--remaining);
    }
    return records;  // src: GUESS (low)
}

// sub_140f95e50  name: NiTCBRotKey::LoadBinary  // src: FO4_PDB (?LoadBinary@NiTCBRotKey@@IEAAXAEAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 10.0)
// sub_140f95e50: calls sub_140f6f530, then three obj->[+0x10] writes at a1+0x14/0x18/0x1C with byte-count accumulation into obj+8
int NiTCBRotKey::LoadBinary(NiStream* ctx /* src: GUESS (low) */) {
    SKD_FN(140f95e50);
    char* self /* src: GUESS (medium) */ = (char*)this;
    NiRotKey_LoadBinary(self, ctx);
    NiBinaryStream* stream = ctx->iStr;  // src: GUESS (medium) stream object at ctx+0x298
    int byteCount = 4;  // src: GUESS (medium) in/out byte count for the call
    int written0 = (*(int (**)(void*, void*, int, int*, int))(&stream->_readFn))(stream, self + 0x14, 4, &byteCount, 1);  // src: GUESS (medium)
    byteCount = 4;
    *(int*)&stream->_absoluteCurrentPos += written0;
    NiBinaryStream* stream2 = ctx->iStr;  // src: GUESS (medium) same stream, reloaded
    int written1 = (*(int (**)(void*, void*, int, int*, int))(&stream2->_readFn))(stream2, self + 0x18, 4, &byteCount, 1);  // src: GUESS (medium)
    byteCount = 4;
    *(int*)&stream2->_absoluteCurrentPos += written1;
    NiBinaryStream* stream3 = ctx->iStr;  // src: GUESS (medium) same stream, reloaded
    int result = (*(int (**)(void*, void*, int, int*, int))(&stream3->_readFn))(stream3, self + 0x1C, 4, &byteCount, 1);  // src: GUESS (medium)
    *(int*)&stream3->_absoluteCurrentPos += result;
    return result;
}

// sub_140f95f10  name: NiTCBRotKey::SaveToStream  // src: FO4_PDB (?SaveToStream@NiTCBRotKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 4.3)
// locals: src: GUESS (confidence: medium) (named from their use)
// Loop a3 times over 0x40-byte records: sub_140f6f580 then three 4-byte transfers via obj->fn(+0x18), accumulating counts into obj+8.
// static
void NiTCBRotKey::SaveToStream(Struct_140f60230* self /* src: GUESS (high) */, void* record__p, unsigned int count /* src: GUESS (high) */) {
    SKD_FN(140f95f10);
    Opaque_140f95f10_record* record /* src: GUESS (medium) */ = (Opaque_140f95f10_record*)record__p;
    if (count) {
        char* cursor = (char*)((Struct_140f95f10_record*)record)->continuity;  // src: GUESS (medium) advances by 0x40 per record
        unsigned int remaining = count;  // src: GUESS (high) loop counter
        do {
            NiRotKey_SaveBinary(self, cursor - 0x18);
            Struct_140f6ebf0* stream = self->outputStream;  // src: GUESS (medium) transfer object
            int xferSize = 4;  // src: GUESS (medium) in/out size argument
            int firstWritten = ((int (*)(void*, void*, int, int*, int))(stream->writeFunction))(stream, cursor - 4, 4, &xferSize, 1);  // src: GUESS (medium) transferred bytes
            xferSize = 4;
            stream->position += firstWritten;
            Struct_140f6ebf0* stream2 = self->outputStream;  // src: GUESS (medium) transfer object
            int secondWritten = ((int (*)(void*, void*, int, int*, int))(stream2->writeFunction))(stream2, cursor, 4, &xferSize, 1);  // src: GUESS (medium) transferred bytes
            xferSize = 4;
            stream2->position += secondWritten;
            Struct_140f6ebf0* stream3 = self->outputStream;  // src: GUESS (medium) transfer object
            stream3->position += ((int (*)(void*, void*, int, int*, int))(stream3->writeFunction))(stream3, cursor + 4, 4, &xferSize, 1);
            cursor += 0x40;
            --remaining;
        } while (remaining);
    }
}

// sub_140f96010  name: NiTCBRotKey::SaveBinary  // src: LE_MAP (?SaveBinary@NiTCBRotKey@@KAXAAVNiStream@@PAVNiAnimationKey@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
int NiTCBRotKey::SaveBinary(Struct_140f60230* selfPtr /* src: GUESS (medium) */, void* input /* src: GUESS (low) */) {
    SKD_FN(140f96010);
    Struct_140f60230* self = selfPtr;  // src: GUESS (medium)
    char* p = (char*)input;  // src: GUESS (low)
    int v;  // src: GUESS (low) (size/count argument passed by pointer)
    int r;  // src: GUESS (medium) (result of the sub-call, returned)
    NiRotKey_SaveBinary(selfPtr, input);
    Struct_140f6ebf0* obj = self->outputStream;  // src: GUESS (low) (stream object at +0x2A0)
    v = 4;
    r = (((int (*)(void*, void*, unsigned int, int*, int))obj->writeFunction))(obj, p + 0x14, 4, &v, 1);
    v = 4;
    obj->position += r;
    obj = self->outputStream;
    r = (((int (*)(void*, void*, unsigned int, int*, int))obj->writeFunction))(obj, p + 0x18, 4, &v, 1);
    v = 4;
    obj->position += r;
    obj = self->outputStream;
    r = (((int (*)(void*, void*, unsigned int, int*, int))obj->writeFunction))(obj, p + 0x1c, 4, &v, 1);
    obj->position += r;
    return r;
}

// sub_140f96110  name: NiTCBRotKey::CreateArray  // src: FO4_PDB (?CreateArray@NiTCBRotKey@@KAPEAVNiAnimationKey@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 3.4 above the next one)
// Allocates an array of n 0x40-byte objects via the MemoryManager (new T[n] with count cookie).
// static
void* NiTCBRotKey::CreateArray(unsigned int n) {
    SKD_FN(140f96110);
    return new T[n];
}

// sub_140f96220  name: NiTCBRotKey::Insert  // src: FO4_PDB (?Insert@NiTCBRotKey@@KA_NMAEAPEAVNiAnimationKey@@AEAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Grows a 0x40-byte-element array at *arrayPtr (count *count) with a new element at index sub_140f60810 result; returns 1 on success.
// static
char NiTCBRotKey::Insert(float key /* src: GUESS (medium) */, s64* arrayPtr /* src: GUESS (medium) */, unsigned int* count /* src: GUESS (medium) */) {
    SKD_FN(140f96220);
    char* elems = (char*)(*arrayPtr);  // src: GUESS (medium) current element buffer
    unsigned int index;  // src: GUESS (medium) slot returned by the lookup
    if (!NiAnimationKey_OkayToInsert(key, elems, *count, &index, 0x40u))
        return 0;

    unsigned int n = *count + 1;  // src: GUESS (medium) new element total
    u64 newCount = n;  // src: GUESS (medium) widened total
    u64 hi;  // src: GUESS (low) high half of the product
    unsigned long long lo = _umul128(0x40, newCount, &hi);  // src: GUESS (low) low half of the product
    u64 bytes = hi ? 0xFFFFFFFFFFFFFFFFULL : lo;  // src: GUESS (medium) saturated byte size
    u64 allocSize = bytes + 8;  // src: GUESS (medium) includes 8-byte count header
    if (allocSize < bytes)
        allocSize = 0xFFFFFFFFFFFFFFFFULL;

    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_140f96220_block* block = (Struct_140f96220_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium) raw allocation
    char* data;  // src: GUESS (medium) element region after header
    if (block) {
        block->count = newCount;
        data = (char*)&block->items;
        EHVectorConstructorIterator(data, 0x40, newCount, (void(__cdecl*)(void*))NiTCBRotKey_ctor, EmptyFunction_96ce0);
    } else {
        data = 0;
    }

    crt_memcpy(data, elems, (unsigned long long)index << 6);
    unsigned int curCount = *count;  // src: GUESS (medium) count before insertion
    if (curCount > index) {
        crt_memcpy(data + 0x40 * (unsigned long long)(index + 1),
                   elems + 0x40 * (unsigned long long)index,
                   (unsigned long long)(curCount - index) << 6);
        curCount = *count;
    }

    __m128i payload;  // src: GUESS (low) 16-byte value built by helper
    NiRotKey_GenInterpDefault(&payload, key, elems, 3, curCount, 0x40);

    Struct_140f96220_slot* slot = (Struct_140f96220_slot*)(data + 0x40 * (unsigned long long)index);  // src: GUESS (medium) new element address
    slot->time = key;
    (*(__m128i*)&slot->rotation) = payload;
    *(unsigned long long*)((Struct_140f96220_slot_2*)slot)->unk14 = 0;
    slot->unk1C = 0;
    ++*count;

    if (elems) {
        // free the old buffer, header sits 8 bytes before the elements
        CRT_EHVectorDestructorIterator(elems, 0x40, *(unsigned long long*)(elems - 8), EmptyFunction_96ce0);
        operator_delete_array_sized(elems - 8,
                                    (*(unsigned long long*)(elems - 8) << 6) + 8);
    }

    *arrayPtr = (long long)data;
    NiQuatKeyArray_ComputeTCBTangents(data, *count, 0x40);
    return 1;
}

// sub_140f96400  name: NiTCBRotKey::Interpolate  // src: FO4_PDB (?Interpolate@NiTCBRotKey@@KAXMPEBVNiAnimationKey@@0PEAX@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 9.2)
// sub_140f96400: forwards (a4, a1, a2+4, a2+0x20, a3+0x30, a3+4) to sub_140ef8f90
// static
void NiTCBRotKey::Interpolate(float weight /* src: GUESS (low) */, void* srcBlock__p, void* dstBlock__p, void* ctx__p) {
    SKD_FN(140f96400);
    Struct_140f96400_srcBlock* srcBlock /* src: GUESS (low) */ = (Struct_140f96400_srcBlock*)srcBlock__p;
    Struct_140f96400_dstBlock* dstBlock /* src: GUESS (low) */ = (Struct_140f96400_dstBlock*)dstBlock__p;
    Opaque_140f96400_ctx* ctx /* src: GUESS (low) */ = (Opaque_140f96400_ctx*)ctx__p;
    // Pass pointers into the two blocks at fixed field offsets; no conversion happens here.
    NiQuaternion_Squad(ctx, weight, &srcBlock->rotation, &srcBlock->outTangent, &dstBlock->inTangent, &dstBlock->rotation);
}

// sub_140f96930  name: NiTCBRotKey::CalculateDVals  // src: LE_MAP (?CalculateDVals@NiTCBRotKey@@IAEXPBV1@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f96930: quaternion TCB key: incoming / outgoing tangents at +0x20 / +0x30 from the previous and next keys (asm-checked).
void NiTCBRotKey::CalculateDVals(float* prevKey /* src: GUESS (medium) */, float* nextKey /* src: GUESS (medium) */) {
    SKD_FN(140f96930);
    float* selfKey = (float*)this;
    Quat qNextDiff;
    Quat qPrevDiff;
    Quat tmp50;
    Quat tmp60;
    Quat tmp70;
    Quat tmp80;
    Quat expTmp;
    Quat tmpA0;

    __m128* invPrev = (__m128*)NiQuaternion_UnitInverse(&tmp60, prevKey + 1);
    __m128* relPrev = (__m128*)NiQuaternion_multiply_f96e0(invPrev, &tmp50, selfKey + 1);
    NiQuaternion_Log(&qPrevDiff, (const NiQuaternion*)relPrev);

    __m128* invCur = (__m128*)NiQuaternion_UnitInverse(&tmp60, selfKey + 1);
    __m128* relNext = (__m128*)NiQuaternion_multiply_f96e0(invCur, &tmp50, nextKey + 1);
    NiQuaternion_Log(&qNextDiff, (const NiQuaternion*)relNext);

    float one = 1.0f;
    float invDt = one / (nextKey[0] - prevKey[0]);
    float tPrev = selfKey[0] - prevKey[0];
    float oneMinusT = one - selfKey[5];
    float c = selfKey[6];
    float b = selfKey[7];
    float oneMinusC = one - c;
    float onePlusC = c + one;
    float oneMinusB = one - b;
    float onePlusB = b + one;

    float basePrev = (tPrev * invDt) * oneMinusT;
    float wPrevA = (basePrev * onePlusC) * onePlusB;
    float wPrevB = (basePrev * oneMinusC) * oneMinusB;

    NiQuaternion_ctor_f8a30(
        &tmp50,
        qPrevDiff.x * wPrevA,
        qPrevDiff.y * wPrevA,
        qPrevDiff.z * wPrevA,
        qPrevDiff.w * wPrevA);

    NiQuaternion_ctor_f8a30(
        &tmp60,
        qNextDiff.x * wPrevB,
        qNextDiff.y * wPrevB,
        qNextDiff.z * wPrevB,
        qNextDiff.w * wPrevB);

    NiQuaternion_plus(&tmp60, &tmp70, &tmp50);
    Quat* diff1 = (Quat*)NiQuaternion_minus(&tmp70, &tmp50, &qNextDiff);

    float half = 0.5f;
    NiQuaternion_ctor_f8a30(
        &tmp60,
        diff1->x * half,
        diff1->y * half,
        diff1->z * half,
        diff1->w * half);

    float* exp1 = (float*)NiQuaternion_Exp(&expTmp, &tmp60);
    __m128* res1 = (__m128*)NiQuaternion_multiply_f96e0(selfKey + 1, &tmpA0, exp1);
    _mm_storeu_ps(selfKey + 8, _mm_loadu_ps((const float*)res1));

    float prevX = qPrevDiff.x;
    float prevY = qPrevDiff.y;
    float prevZ = qPrevDiff.z;
    float prevW = qPrevDiff.w;

    float baseNext = ((nextKey[0] - selfKey[0]) * invDt) * oneMinusT;
    float wNextA = (baseNext * oneMinusC) * onePlusB;
    float wNextB = (baseNext * onePlusC) * oneMinusB;

    NiQuaternion_ctor_f8a30(
        &tmp60,
        prevX * wNextA,
        prevY * wNextA,
        prevZ * wNextA,
        prevW * wNextA);

    NiQuaternion_ctor_f8a30(
        &tmp50,
        qNextDiff.x * wNextB,
        qNextDiff.y * wNextB,
        qNextDiff.z * wNextB,
        qNextDiff.w * wNextB);

    NiQuaternion_plus(&tmp50, &tmp80, &tmp60);
    Quat* diff2 = (Quat*)NiQuaternion_minus(&qPrevDiff, &tmpA0, &tmp80);

    NiQuaternion_ctor_f8a30(
        &tmp60,
        diff2->x * half,
        diff2->y * half,
        diff2->z * half,
        diff2->w * half);

    float* exp2 = (float*)NiQuaternion_Exp(&expTmp, &tmp60);
    __m128* res2 = (__m128*)NiQuaternion_multiply_f96e0(selfKey + 1, &tmp50, exp2);
    _mm_storeu_ps(selfKey + 12, _mm_loadu_ps((const float*)res2));
}

// sub_140f96440  name: NiTCBRotKey::Equal  // src: FO4_PDB (?Equal@NiTCBRotKey@@KA_NAEBVNiAnimationKey@@0@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 3.4 above the next one)
// Compares two objects: sub_140f6f600 check, three float fields at +0x14..+0x1c, then two sub-object compares at +0x20 and +0x30.
// static
bool NiTCBRotKey::Equal(float* lhs /* src: GUESS (medium) */, float* rhs /* src: GUESS (medium) */) {
    SKD_FN(140f96440);
    // Base object check first; the float fields and sub-objects are compared only if it passes.
    if (!NiRotKey_Equal(lhs, rhs))
        return false;
    if (lhs[5] != rhs[5])
        return false;
    if (lhs[6] != rhs[6])
        return false;
    if (lhs[7] != rhs[7])
        return false;
    if (!Float4_Equal(lhs + 8, rhs + 8))
        return false;
    if (!Float4_Equal(lhs + 12, rhs + 12))
        return false;
    return true;
}
