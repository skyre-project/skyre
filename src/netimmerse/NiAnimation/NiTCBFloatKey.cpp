// NiTCBFloatKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTCBFloatKey.h
#include "types/NiTCBFloatKey.h"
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
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_140f93e40_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f93e40_block {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned char keys[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f93e40_block) == 0x10, "Struct_140f93e40_block layout");
}
namespace {
// Struct_140f93e40_elems: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f93e40_elems {
    unsigned char _pad_0[0xC];
    unsigned char continuity[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f93e40_elems) == 0x10, "Struct_140f93e40_elems layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr /* src: GUESS (medium) first element */, unsigned long long size /* src: GUESS (medium) element size */, unsigned long long count /* src: GUESS (medium) element count */, void(__cdecl* ctor)(void*) /* src: GUESS (low) */, void(__cdecl* dtor)(void*) /* src: GUESS (low) */);
extern "C" void NiFloatKey_LoadBinary(char* elem /* src: GUESS (medium) element being loaded */, NiStream* self /* src: GUESS (medium) stream owner */);
extern "C" void sub_140f94820(void* elem /* src: GUESS (low) */);
extern "C" void EmptyFunction_94830(void* elem /* src: GUESS (low) */);
namespace {
// Struct_140f94080_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f94080_records {
    unsigned char _pad_0[0xC];
    unsigned char continuity[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f94080_records) == 0x10, "Struct_140f94080_records layout");
}
extern "C" void NiFloatKey_SaveBinary(Struct_140f60230* a1, void* p);
extern "C" bool NiAnimationKey_OkayToInsert(float a1, void* a2, unsigned int a3, void* a4, unsigned char a5);
extern "C" float NiFloatKey_GenInterpDefault(float a1, float* a2, int a3, unsigned int a4, unsigned char a5);
extern "C" void operator_delete_array_sized(__int64 aw1);
extern "C" void NiTCBFloatKey_FillDerivedVals(void* a1, unsigned int a2, unsigned char a3);
// 140f94600
namespace {
struct Key1C {
    float t;
    float val;
    float tension;
    float continuity;
    float bias;
    float tanIn;
    float tanOut;

    Key1C() { ((char* (*)(char* a))sub_140f94820)(reinterpret_cast<char*>(this)); }
    ~Key1C() { ((void (*)(void* a))EmptyFunction_94830)(this); }

    static void* operator new[](size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete[](void* p, size_t) noexcept {
        operator_delete_array_sized(reinterpret_cast<__int64>(p));
    }
};
}
extern "C" float HermiteSplineInterpolate(float a1, float x1, float x2, float x3, float x4);
extern "C" bool NiFloatKey_Equal(float* a, float* b);
extern "C" float DAT_141b5be28;
extern "C" void NiTCBFloatKey_CalculateDVals(void* a1, float a2, float a3, float a4, float a5);
// 140f94710
namespace {
struct Key1C_140f94600 {
    float t;
    float val;
    float tension;
    float continuity;
    float bias;
    float tanIn;
    float tanOut;
};
}

// sub_140f93e40  name: NiTCBFloatKey::CreateFromStream  // src: FO4_PDB (?CreateFromStream@NiTCBFloatKey@@KAPEAVNiAnimationKey@@AEAVNiStream@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 11.3)
// sub_140f93e40: allocate count*0x1c+8 bytes (count stored at head), placement-init 0x1c-byte elements, and stream-read three 4-byte fields per element.
// static
void* NiTCBFloatKey::CreateFromStream(NiStream* self, unsigned int count /* src: GUESS (high) */) {
    SKD_FN(140f93e40);
    u64 remaining = count;  // src: GUESS (medium) loop counter
    u64 mulHi;  // src: GUESS (medium) high half of 128-bit product
    unsigned long long elemBytes = _umul128(0x1cULL, count, &mulHi);  // src: GUESS (medium) 0x1c * count
    if (mulHi) elemBytes = 0xFFFFFFFFFFFFFFFFULL;  // saturate on overflow
    u64 allocSize = elemBytes + 8;  // src: GUESS (medium) count header + elements
    if (allocSize < elemBytes) allocSize = 0xFFFFFFFFFFFFFFFFULL;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140f93e40_block* block = (Struct_140f93e40_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium) raw allocation
    Struct_140f93e40_elems* elems;  // src: GUESS (medium) first element, after count header
    if (block) {
        block->count = count;
        elems = (Struct_140f93e40_elems*)&block->keys;
        EHVectorConstructorIterator(elems, 0x1c, count, sub_140f94820, EmptyFunction_94830);  // src: GUESS (low)
    } else {
        elems = 0;
    }
    if (count) {
        char* cursor = (char*)&elems->continuity;  // src: GUESS (medium) points at field 2 of current element
        do {
            NiFloatKey_LoadBinary(cursor - 0xC, self);
            NiBinaryStream* stream = self->iStr;  // src: GUESS (medium) binary stream for reads
            int ioSize = 4;  // src: GUESS (medium) in/out byte count for the read call
            int read0 = (((int (*)(char*, char*, unsigned int, int*, int))stream->_readFn))((char*)stream, cursor - 4, 4, &ioSize, 1);  // src: GUESS (low)
            *(int*)&stream->_absoluteCurrentPos += read0;
            stream = self->iStr;
            ioSize = 4;
            int read1 = (((int (*)(char*, char*, unsigned int, int*, int))stream->_readFn))((char*)stream, cursor, 4, &ioSize, 1);  // src: GUESS (low)
            *(int*)&stream->_absoluteCurrentPos += read1;
            stream = self->iStr;
            ioSize = 4;
            int read2 = (((int (*)(char*, char*, unsigned int, int*, int))stream->_readFn))((char*)stream, cursor + 4, 4, &ioSize, 1);  // src: GUESS (low)
            *(int*)&stream->_absoluteCurrentPos += read2;
            cursor += 0x1c;
            --remaining;
        } while (remaining);
    }
    return elems;  // src: GUESS (low)
}

// sub_140f93fc0  name: NiTCBFloatKey::LoadBinary  // src: LE_MAP (?LoadBinary@NiTCBFloatKey@@IAEXAAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
int NiTCBFloatKey::LoadBinary(NiStream* niStream /* src: GUESS (medium) */) {
    SKD_FN(140f93fc0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    int transferSize;  // src: GUESS (medium)
    ((void (*)(void* a, NiStream* b))NiFloatKey_LoadBinary)(self, niStream);
    // _readFn is a raw function pointer stored in the stream object, not a vtable slot
    NiBinaryStream* binStream = niStream->iStr;  // src: GUESS (medium)
    transferSize = 4;
    int bytesRead1 = ((int (*)(NiBinaryStream*, void*, int, int*, int))binStream->_readFn)(binStream, self + 8, 4, &transferSize, 1);  // src: GUESS (medium)
    transferSize = 4;
    *(int*)&binStream->_absoluteCurrentPos += bytesRead1;
    NiBinaryStream* binStream2 = niStream->iStr;  // src: GUESS (medium)
    int bytesRead2 = ((int (*)(NiBinaryStream*, void*, int, int*, int))binStream2->_readFn)(binStream2, self + 0xC, 4, &transferSize, 1);  // src: GUESS (medium)
    transferSize = 4;
    *(int*)&binStream2->_absoluteCurrentPos += bytesRead2;
    NiBinaryStream* binStream3 = niStream->iStr;  // src: GUESS (medium)
    int bytesRead3 = ((int (*)(NiBinaryStream*, void*, int, int*, int))binStream3->_readFn)(binStream3, self + 0x10, 4, &transferSize, 1);  // src: GUESS (medium)
    *(int*)&binStream3->_absoluteCurrentPos += bytesRead3;
    return bytesRead3;  // src: GUESS (low)
}

// sub_140f94080  name: NiTCBFloatKey::SaveToStream  // src: FO4_PDB (?SaveToStream@NiTCBFloatKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 7.3)
// static
void NiTCBFloatKey::SaveToStream(Struct_140f60230* self /* src: GUESS (medium) */, void* records__p, unsigned int recordCount /* src: GUESS (medium) */) {
    SKD_FN(140f94080);
    Struct_140f94080_records* records /* src: GUESS (medium) */ = (Struct_140f94080_records*)records__p;
    if (recordCount) {
        char* cursor = (char*)&records->continuity;  // src: GUESS (medium) first 0x1C record field block, +0xC points at the 3 ints
        unsigned int remaining = recordCount;  // src: GUESS (medium) loop counter
        int readSize;  // src: GUESS (low) byte count passed to the stream vtable
        do {
            NiFloatKey_SaveBinary(self, cursor - 0xC);
            Struct_140f6ebf0* stream = self->outputStream;  // src: GUESS (medium) stream object from +0x2A0
            readSize = 4;
            int bytesRead = (((int (*)(void*, void*, int, int*, int))stream->writeFunction))(stream, cursor - 4, 4, &readSize, 1);  // src: GUESS (medium) byte count returned by stream read
            readSize = 4;
            stream->position += bytesRead;
            Struct_140f6ebf0* stream2 = self->outputStream;  // src: GUESS (medium) same stream object reloaded
            int bytesRead2 = (((int (*)(void*, void*, int, int*, int))stream2->writeFunction))(stream2, cursor, 4, &readSize, 1);  // src: GUESS (medium) byte count returned by stream read
            readSize = 4;
            stream2->position += bytesRead2;
            Struct_140f6ebf0* stream3 = self->outputStream;  // src: GUESS (medium) same stream object reloaded
            stream3->position += (((int (*)(void*, void*, int, int*, int))stream3->writeFunction))(stream3, cursor + 4, 4, &readSize, 1);
            cursor += 0x1C;
            --remaining;
        } while (remaining);
    }
}

// sub_140f94180  name: NiTCBFloatKey::SaveBinary  // src: LE_MAP (?SaveBinary@NiTCBFloatKey@@KAXAAVNiStream@@PAVNiAnimationKey@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f94180: init call, then three virtual calls (vtbl+0x18) on this->+0x2a0, accumulating results into obj+8.
// static
int NiTCBFloatKey::SaveBinary(Struct_140f60230* self /* src: GUESS (medium) */, char* data /* src: GUESS (low) */) {
    SKD_FN(140f94180);
    NiFloatKey_SaveBinary(self, data);  // base init: NiAnimation::LoadBinary
    Struct_140f6ebf0* child1 = self->outputStream;  // src: GUESS (medium)
    int size = 4;  // src: GUESS (low) out-size for the call
    int res1 = (((int (*)(void*, void*, int, int*, int))child1->writeFunction))(child1, data + 8, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    child1->position += res1;
    Struct_140f6ebf0* child2 = self->outputStream;  // src: GUESS (medium)
    int res2 = (((int (*)(void*, void*, int, int*, int))child2->writeFunction))(child2, data + 0xC, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    child2->position += res2;
    Struct_140f6ebf0* child3 = self->outputStream;  // src: GUESS (medium)
    int res3 = (((int (*)(void*, void*, int, int*, int))child3->writeFunction))(child3, data + 0x10, 4, &size, 1);  // src: GUESS (medium)
    child3->position += res3;
    return res3;  // src: GUESS (low)
}

// sub_140f94380  name: NiTCBFloatKey::Insert  // src: FO4_PDB (?Insert@NiTCBFloatKey@@KA_NMAEAPEAVNiAnimationKey@@AEAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Inserts a 28-byte scalar spline key into the key array and recomputes tangents.
// static
bool NiTCBFloatKey::Insert(float keyTime /* src: GUESS (medium) */, void* keys__p, unsigned int* keyCount /* src: GUESS (medium) */) {
    SKD_FN(140f94380);
    Key1C** keys /* src: GUESS (medium) */ = (Key1C**)keys__p;
    Key1C* oldArr = *keys;  // src: GUESS (medium)
    int idx = 0;  // src: GUESS (medium)
    if (NiAnimationKey_OkayToInsert(keyTime, oldArr, *keyCount, &idx, 0x1Cu)) {
        Key1C* newArr = new Key1C[*keyCount + 1];  // src: GUESS (medium)
        memcpy(newArr, oldArr, 0x1CULL * static_cast<unsigned int>(idx));
        unsigned int count = *keyCount;  // src: GUESS (medium)
        if (count > static_cast<unsigned int>(idx)) {
            memcpy(&newArr[static_cast<unsigned int>(idx) + 1],
                   &oldArr[static_cast<unsigned int>(idx)],
                   0x1CULL * (count - static_cast<unsigned int>(idx)));
            count = *keyCount;
        }
        float val = NiFloatKey_GenInterpDefault(keyTime, reinterpret_cast<float*>(oldArr), 3, count, 0x1Cu);  // src: GUESS (low)
        Key1C* k = &newArr[static_cast<unsigned int>(idx)];  // src: GUESS (medium)
        k->t = keyTime;
        k->val = val;
        *reinterpret_cast<uint64_t*>(&k->tension) = 0;
        k->bias = 0.0f;
        ++*keyCount;
        delete[] oldArr;
        *keys = newArr;
        NiTCBFloatKey_FillDerivedVals(newArr, *keyCount, 0x1Cu);
        return true;
    }
    return false;
}

// sub_140f94550  name: NiTCBFloatKey::Interpolate  // src: FO4_PDB (?Interpolate@NiTCBFloatKey@@KAXMPEBVNiAnimationKey@@0PEAX@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.0 above the next one)
// Wrapper: gathers floats from a2/a3, calls sub_140f98ab0, stores float result to *a4.
// static
// body: MUDCRAB (gamebryo/nianimation/NiTCBFloatKey_f94240.cpp)
void NiTCBFloatKey::Interpolate(float passthrough /* src: GUESS (low) */, float* inA /* src: GUESS (low) */, float* inB /* src: GUESS (low) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(140f94550);
    float secondSlope = inB[5];  // src: GUESS (low) fifth float of the second key
    float secondValue = inB[1];  // src: GUESS (low) value of the second key
    float firstValue = inA[1];  // src: GUESS (low) value of the first key
    float firstSlope = inA[6];  // src: GUESS (low) slope of the first key
    *out = HermiteSplineInterpolate(passthrough, firstValue, firstSlope, secondValue, secondSlope);  // src: GUESS (low) result
}

// sub_140f94590  name: NiTCBFloatKey::Equal  // src: FO4_PDB (?Equal@NiTCBFloatKey@@KA_NAEBVNiAnimationKey@@0@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 7.9 above the next one)
// Returns true if sub_140f6ec60 succeeds and float fields [2..6] of both records are equal.
// static
bool NiTCBFloatKey::Equal(float* recordA /* src: GUESS (medium) */, float* recordB /* src: GUESS (medium) */) {
    SKD_FN(140f94590);
    return NiFloatKey_Equal(recordA, recordB) && recordB[2] == recordA[2] && recordB[3] == recordA[3] && recordB[4] == recordA[4] && recordB[5] == recordA[5] && recordB[6] == recordA[6];
}

// sub_140f94600  name: NiTCBFloatKey::FillDerivedVals  // src: LE_MAP (?FillDerivedVals@NiTCBFloatKey@@KAXPAVNiAnimationKey@@IE@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Recomputes tangents for all 28-byte keys in a scalar spline key array.
// static
void NiTCBFloatKey::FillDerivedVals(void* keys__p, unsigned int count, unsigned char /*stride*/) {
    SKD_FN(140f94600);
    Key1C_140f94600* keys = (Key1C_140f94600*)keys__p;
    if (count < 2)
        return;

    float one = kFloat_1_copy10;  // src: GUESS (medium) unit tangent weight from the global
    NiTCBFloatKey_CalculateDVals(&keys[0], (keys[0].val + keys[0].val) - keys[1].val, keys[1].val, one, one);

    unsigned int last = count - 1;  // src: GUESS (high) index of the final key
    if (last > 1) {
        for (unsigned int i = 1; i < last; ++i) {
            float t = keys[i].t;  // src: GUESS (medium) key time, reused for both spans
            NiTCBFloatKey_CalculateDVals(&keys[i],
                                         keys[i - 1].val,
                                         keys[i + 1].val,
                                         t - keys[i - 1].t,
                                         keys[i + 1].t - t);
        }
    }

    float prevVal = keys[count - 2].val;  // src: GUESS (high) value of the key before the last
    float lastVal = keys[last].val;  // src: GUESS (high) value of the final key
    NiTCBFloatKey_CalculateDVals(&keys[last], prevVal, (lastVal + lastVal) - prevVal, one, one);
}

// sub_140f94710  name: NiTCBFloatKey::CalculateDVals  // src: LE_MAP (?CalculateDVals@NiTCBFloatKey@@KAXAAV1@MMMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f94710: computes incoming and outgoing Kochanek-Bartels spline tangents at keyData[5] and keyData[6]
// static
void NiTCBFloatKey::CalculateDVals(float* keyData /* src: GUESS (medium) */, float prevValue /* src: GUESS (medium) */, float nextValue /* src: GUESS (medium) */, float prevSpan /* src: GUESS (medium) */, float nextSpan /* src: GUESS (medium) */) {
    SKD_FN(140f94710);
    float val = keyData[1];
    float dPrev = val - prevValue;
    float dNext = nextValue - val;
    float c = keyData[4];
    float b = keyData[3];
    float oneMinusB = 1.0f - b;
    float onePlusB = b + 1.0f;
    float onePlusC = c + 1.0f;
    float oneMinusC = 1.0f - c;
    float halfOneMinusT = (1.0f - keyData[2]) * 0.5f;
    float invSum = 1.0f / (prevSpan + nextSpan);
    float sMinusB = oneMinusB * halfOneMinusT;
    float sPlusB = onePlusB * halfOneMinusT;
    float twoInvSum = invSum + invSum;

    keyData[5] = ((sPlusB * oneMinusC * dNext) + (sMinusB * onePlusC * dPrev)) * (twoInvSum * prevSpan);
    keyData[6] = ((sMinusB * oneMinusC * dNext) + (sPlusB * onePlusC * dPrev)) * (twoInvSum * nextSpan);
}
