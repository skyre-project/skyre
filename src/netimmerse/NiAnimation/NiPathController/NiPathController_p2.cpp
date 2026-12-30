// NiPathController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPathController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPathController.cpp.
#include "types/NiPosDataKey.h"
#include "types/NiObject.h"
#include "types/NiFloatData.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stddef.h>
#include "types/NiPathController.h"
#include "types/NiTimeController.h"
#include "types/NiPosData.h"
#include "types/MemoryManager.h"
#include <string.h>
#include <windows.h>
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f82170_countOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f82170_countOwner {
    unsigned char _pad_0[0x10];
    unsigned int elemCount;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f82170_countOwner) == 0x14, "Struct_140f82170_countOwner layout");
}

namespace {
// Struct_140f82170_newObj58: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f82170_newObj58 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f82170_newObj58) == 0xC, "Struct_140f82170_newObj58 layout");
}

namespace {
// Struct_140f83e00_curve: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f83e00_curve {
    unsigned char _pad_0[0x10];
    int keyCount;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f83e00_curve) == 0x14, "Struct_140f83e00_curve layout");
}

// Opaque_140f82170_newBuffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f82170_newBuffer;
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" void NiPosData_ReplaceAnim(void* p, void* dataPtr, int uiNumKeys, int eType);  // 140f71860
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a54250[];
extern "C" char DAT_14331df50[];
extern "C" char DAT_14181fa18[];
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" float crt_fmodf(float x, float y);  // 1415a988e
extern "C" char DAT_14331e190[];
extern "C" float DAT_141b5be28;
extern "C" float DAT_1417ed698;
namespace {
struct Vec8 {
    long long q;
    float f;
};
typedef void (*VecFn)(float, long long, long long, Vec8*);  // the time within the segment, both keys, the result
}
namespace {
// Struct_140f83250_outRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f83250_outRecord {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140f83250_outRecord) == 0x10, "Struct_140f83250_outRecord layout");
}
extern "C" char DAT_14331e070[];

// sub_140f82170  name: NiPathController::CopyMembers  // src: FO4_PDB (NiPathController::CopyMembers, obj order: same position between paired neighbours, sim 0.68)
unsigned int NiPathController::CopyMembers(NiPathController* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f82170);
    NiPathController* d = pkDest;
    this->NiTimeController::CopyMembers(pkDest, (clib::BSTScatterTable*)kCloning);
    pkDest->pathFlags = this->pathFlags;

    // Refcounted pointer at 0x58: clone the source object, swap it into dst with refcount handling.
    void* srcObj58 = this->pathData;  // this: GUESS (low)
    if (srcObj58) {
        Struct_140f82170_newObj58* newObj58 = (Struct_140f82170_newObj58*)(*(void* (**)(void*, void*))(*(char**)srcObj58 + 0xB8))(srcObj58, kCloning);  // this: GUESS (low)
        NiRefObject* oldObj58 = (NiRefObject*)pkDest->pathData;  // this: GUESS (low)
        if ((volatile long*)oldObj58 != (volatile long*)newObj58) {
            if (newObj58)
                _InterlockedIncrement((volatile long*)&newObj58->refCount);
            pkDest->pathData = newObj58;
            if (oldObj58 && _InterlockedExchangeAdd((volatile long*)&oldObj58->_refCount, -1) == 1)
                oldObj58->DeleteThis();
        }
    }

    // Refcounted pointer at 0x60: same pattern as 0x58.
    NiFloatData* srcObj60 = this->pctData;  // this: GUESS (low)
    if (srcObj60) {
        NiObject* newObj60 = srcObj60->CreateClone(kCloning);  // this: GUESS (low)
        NiFloatData* oldObj60 = pkDest->pctData;  // this: GUESS (low)
        if ((volatile long*)oldObj60 != (volatile long*)newObj60) {
            if (newObj60)
                _InterlockedIncrement((volatile long*)((char*)newObj60 + 8));
            *(void**)&pkDest->pctData = newObj60;
            if (oldObj60 && _InterlockedExchangeAdd((volatile long*)&oldObj60->_refCount, -1) == 1)
                ((NiRefObject*)oldObj60)->DeleteThis();
        }
    }

    // Copy flag bits 0x4, 0x8, 0x10, 0x20, 0x40, 0x2 from this into dst's flag word, one at a time.
    unsigned short flagWord = pkDest->pathFlags;  // this: GUESS (medium)
    unsigned short flagCleared4 = flagWord & 0xFFFB;  // this: GUESS (low)
    flagWord = flagWord | 4;
    if ((*(unsigned char*)&this->pathFlags & 4) == 0)
        flagWord = flagCleared4;
    pkDest->pathFlags = flagWord;

    unsigned short flagCleared8 = flagWord & 0xFFF7;  // this: GUESS (low)
    unsigned short flagSet8 = flagWord | 8;  // this: GUESS (low)
    if ((*(unsigned char*)&this->pathFlags & 8) == 0)
        flagSet8 = flagCleared8;
    pkDest->pathFlags = flagSet8;

    pkDest->bankDir = this->bankDir;

    unsigned short flagCleared10 = flagSet8 & 0xFFEF;  // this: GUESS (low)
    flagWord = flagSet8 | 0x10;
    bool hasFlag10 = (*(unsigned char*)&this->pathFlags & 0x10) != 0;  // this: GUESS (low)
    if (!hasFlag10)
        flagWord = flagCleared10;
    pkDest->pathFlags = flagWord;
    if (hasFlag10) {
        pkDest->RebuildPathLengthTable();
        flagWord = pkDest->pathFlags;
    }

    unsigned short flagBase20 = flagWord;  // this: GUESS (low)
    unsigned short flagSet20 = flagWord | 0x20;  // this: GUESS (low)
    unsigned short flagCleared20 = flagBase20 & 0xFFDF;  // this: GUESS (low)
    if ((*(unsigned char*)&this->pathFlags & 0x20) == 0)
        flagSet20 = flagCleared20;
    pkDest->pathFlags = flagSet20;

    d->maxBankAngle = this->maxBankAngle;
    d->smoothing = this->smoothing;
    pkDest->followAxis = this->followAxis;

    unsigned short flagCleared40 = flagSet20 & 0xFFBF;  // this: GUESS (low)
    unsigned short flagSet40 = flagSet20 | 0x40;  // this: GUESS (low)
    if ((*(unsigned char*)&this->pathFlags & 0x40) == 0)
        flagSet40 = flagCleared40;
    pkDest->pathFlags = flagSet40;

    unsigned short flagCleared2 = flagSet40 & 0xFFFD;  // this: GUESS (low)
    unsigned short flagSet2 = flagSet40 | 2;  // this: GUESS (low)
    if ((*(unsigned char*)&this->pathFlags & 2) == 0)
        flagSet2 = flagCleared2;
    pkDest->pathFlags = flagSet2;

    // Buffer at 0x68 is copied with size 4 * (count at source 0x58 + 0x10).
    if (this->pfPartialLength) {
        Struct_140f82170_countOwner* countOwner = (Struct_140f82170_countOwner*)this->pathData;  // this: GUESS (low)
        unsigned int elemCount;  // this: GUESS (low)
        if (countOwner)
            elemCount = countOwner->elemCount;
        else
            elemCount = 0;
        unsigned long long byteCount = 4ULL * elemCount;  // this: GUESS (medium)
        Opaque_140f82170_newBuffer* newBuffer = (Opaque_140f82170_newBuffer*)crt_NiMalloc(byteCount);  // this: GUESS (low)
        pkDest->pfPartialLength = newBuffer;
        crt_memcpy(newBuffer, this->pfPartialLength, byteCount);
    }

    unsigned int result = *(unsigned int*)&this->totalLength;  // this: GUESS (medium)
    *(unsigned int*)&d->totalLength = result;
    return result;
}

// sub_140f82da0  name: NiPathController::ReplacePathData  // src: FO4_PDB (NiPathController::ReplacePathData, obj order: same position between paired neighbours, sim 0.81)
// NiPosData lazy-init + flag update + table-dispatched float result at +0x80
void NiPathController::ReplacePathData(void* replaceKeys /* src: GUESS (low) */, int replaceCount /* src: GUESS (low) */, int replaceType /* src: GUESS (low) */) {
    SKD_FN(140f82da0);
    unsigned int keyCount = 0;  // src: GUESS (medium) key count, index used as keyCount - 1
    NiPosData* posData;  // src: GUESS (medium) NiPosData object held at unk58
    NiRefObject* oldData;  // src: GUESS (medium) previous NiPosData, released after swap
    NiPosData* data;  // src: GUESS (medium) current NiPosData
    int fnIndex;  // src: GUESS (medium) index into the dispatch table
    unsigned char stride;  // src: GUESS (medium) per-key stride multiplier
    NiPosDataKey* keys;  // src: GUESS (medium) key array pointer
    unsigned int offset;  // src: GUESS (medium) byte offset of last key
    unsigned short flagsVal;  // src: GUESS (medium) working copy of unk48

    if (this->pathData == nullptr) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        posData = (NiPosData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
        if (posData) {
            NiObject_ctor(posData);
            *(void**)posData = NiPosData_vftable;
            posData->numKeys = 0;
            posData->pkKeys = 0;
            posData->type = 0;
            posData->keySize = 0;
        } else {
            posData = 0;
        }
        oldData = (NiRefObject*)this->pathData;
        if ((char*)oldData != (char*)posData) {
            if (posData)
                _InterlockedIncrement((volatile long*)&posData->_refCount);
            this->pathData = posData;
            if (oldData && _InterlockedExchangeAdd((volatile long*)&oldData->_refCount, -1) == 1)
                oldData->DeleteThis();
        }
    }
    NiPosData_ReplaceAnim(this->pathData, replaceKeys, replaceCount, replaceType);
    this->lastPathIdx = 0;
    data = (NiPosData*)this->pathData;
    if (data) {
        keyCount = data->numKeys;
        fnIndex = data->type;
        stride = data->keySize;
        keys = data->pkKeys;
    } else {
        fnIndex = 0;
        keys = 0;
        stride = 0;
    }
    offset = (unsigned int)stride * (keyCount - 1);
    if (*(float*)((char*)keys + offset + 4) == keys->value.x &&
        *(float*)((char*)keys + offset + 8) == keys->value.y &&
        *(float*)((char*)keys + offset + 0xC) == keys->value.z) {
        this->pathFlags &= 0xFFFD;
    } else {
        this->pathFlags |= 2;
    }
    flagsVal = this->pathFlags;
    flagsVal |= 1;
    this->pathFlags = flagsVal;
    if (flagsVal & 0x10)
        this->RebuildPathLengthTable();
    {
        typedef float (*fn_t)(float*, unsigned int);
        this->maxCurvature = ((fn_t)((void**)g_NiPathController_data)[fnIndex])((float*)keys, keyCount);
    }
}

// sub_140f82f30  name: NiPathController::ReplacePctData  // src: FO4_PDB (NiPathController::ReplacePctData, Diaphora partial match (Local affinity, ratio 0.772), agrees with candidate rank 1)
unsigned char NiPathController::ReplacePctData(void* pkKeys /* name src: FO4_PDB */, int uiNumKeys /* name src: FO4_PDB */, int eType /* name src: FO4_PDB */) {
    SKD_FN(140f82f30);
    int count = 0;  // src: GUESS (low)
    volatile NiFloatData* newData;  // src: GUESS (medium)
    unsigned char flag;  // src: GUESS (low)
    int* keys;  // src: GUESS (low)
    if (this->pctData == 0) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        NiFloatData* newObj = (NiFloatData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
        newData = newObj;
        if (newObj) {
            NiObject_ctor(newObj);  // retail: rcx = the new object (was &p: the constructor ran on the local pointer)
            *(void**)newObj = NiFloatData_vftable;
            newObj->numKeys = 0;
            newObj->keys = 0;
            newObj->type = 0;
            newObj->keySize = 0;
        } else {
            newData = 0;
        }
        NiFloatData* oldData = this->pctData;  // src: GUESS (medium)
        if (((volatile long*)oldData) != (volatile long*)newData) {
            if (newData)
                _InterlockedIncrement((volatile long*)&newData->_refCount);
            *(void**)&this->pctData = (void*)newData;
            if (oldData && _InterlockedExchangeAdd((volatile long*)oldData + 2, -1) == 1)
                oldData->DeleteThis();
        }
    }
    this->pctData->ReplaceAnim((NiFloatKey*)pkKeys, uiNumKeys, eType);
    this->lastPctIdx = 0;
    NiFloatData* data = this->pctData;  // src: GUESS (medium)
    if (data) {
        count = data->numKeys;
        flag = data->keySize;
        keys = (int*)data->keys;
    } else {
        keys = 0;
        flag = 0;
    }
    *(int*)&this->loKeyTime = *keys;
    unsigned int idx = (unsigned int)(count - 1) * (unsigned int)flag;  // src: GUESS (low)
    *(int*)&this->hiKeyTime = *(int*)((char*)keys + idx);
    return flag;  // src: GUESS (low)
}

// sub_140f83060  name: NiPathController::GetTotalPathLength  // src: FO4_PDB (NiPathController::GetTotalPathLength, obj order: same position between paired neighbours, sim 0.67)
// sub_140f83060: cached cumulative float-array rebuild; returns cached value at +0x70 if >= 0
float NiPathController::GetTotalPathLength() {
    SKD_FN(140f83060);
    float cachedValue = this->totalLength;  // src: GUESS (medium)
    if (cachedValue >= 0.0f)  // negative cache value means "not computed yet"
        return cachedValue;  // src: GUESS (low)
    NiPosData* sourceArray = (NiPosData*)this->pathData;  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (medium)
    unsigned int count;  // src: GUESS (medium)
    if (sourceArray)
        count = sourceArray->numKeys;
    else
        count = 0;
    crt_NiFree((char*)this->pfPartialLength);  // release previous cumulative array
    unsigned int* newArray = (unsigned int*)crt_NiMalloc(4LL * count);  // src: GUESS (medium)
    unsigned int lastIndex = count - 1;  // src: GUESS (medium)
    this->pfPartialLength = newArray;
    *newArray = 0;
    if (count != 1) {
        long long prevOffset = 0;  // src: GUESS (low)
        long long curOffset = 4;  // src: GUESS (low)
        do {
            float segment = this->PathLength(index, index + 1, 1.0f);  // src: GUESS (medium)
            char* array = (char*)this->pfPartialLength;  // src: GUESS (medium)
            ++index;
            float cumulative = segment + *(float*)(array + prevOffset);  // src: GUESS (medium)
            prevOffset += 4;
            *(float*)(curOffset + array) = cumulative;
            curOffset += 4;
        } while (index < lastIndex);
    }
    float total = ((float*)this->pfPartialLength)[lastIndex];  // src: GUESS (medium)
    this->totalLength = total;
    return total;  // src: GUESS (low)
}

// sub_140f83e00  name: NiPathController::GetPercentLoc  // src: LE_MAP (?GetPercentLoc@NiPathController@@IAEXMAAI0AAM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f83e00: sample piecewise-linear curve at normalized phase (wrap via fmodf), Newton-refine; writes segment indices and fraction.
float* NiPathController::GetPercentLoc(float t /* src: GUESS (medium) */, unsigned* outLoIndex /* src: GUESS (medium) */, unsigned* outHiIndex /* src: GUESS (medium) */, float* outFrac /* src: GUESS (medium) */) {
    SKD_FN(140f83e00);
    struct Out {
        long long v;
        float z;
    };
    Struct_140f83e00_curve* curve;  // src: GUESS (low)
    unsigned loIndex;  // src: GUESS (medium)
    float wrapped;  // src: GUESS (medium)
    int keyCount;  // src: GUESS (medium)
    float frac;  // src: GUESS (medium)
    unsigned hiIndex;  // src: GUESS (medium)
    float scaled;  // src: GUESS (medium)
    unsigned seg;  // src: GUESS (low)
    float segStart;  // src: GUESS (low)
    float* keys;  // src: GUESS (low) [retyped keys -> float*: GUESS (confidence: low), read off the code]
    float keyHi;  // src: GUESS (low)
    int iter;  // src: GUESS (high)
    float residual;  // src: GUESS (medium)
    NiPosData* curveNow;  // src: GUESS (low)
    int evalIndex;  // src: GUESS (low)
    unsigned char stride;  // src: GUESS (low)
    long long base;  // src: GUESS (low)
    Out o;  // src: GUESS (low)

    curve = (Struct_140f83e00_curve*)*(long long*)&this->pathData;
    loIndex = 0;
    wrapped = t;
    if (curve)
        keyCount = curve->keyCount;
    else
        keyCount = 0;
    frac = 0.0f;
    if (t == 0.0f) {
        hiIndex = 1;
    } else {
        if (t < 0.0f)
            wrapped = crt_fmodf(t, kFloat_1_copy10) + kFloat_1_copy10;
        if (wrapped == kFloat_1_copy10) {
            hiIndex = keyCount - 1;
            frac = kFloat_1_copy10;
            loIndex = keyCount - 2;
        } else {
            if (wrapped > kFloat_1_copy10)
                wrapped = crt_fmodf(wrapped, kFloat_1_copy10);
            scaled = wrapped * this->totalLength;
            seg = 0;
            hiIndex = 1;
            segStart = 0.0f;
            if (keyCount != 1) {
                keys = (float*)this->pfPartialLength;
                while (1) {
                    keyHi = keys[hiIndex];
                    if (scaled <= keyHi)
                        break;
                    ++seg;
                    ++hiIndex;
                    if (seg >= (unsigned)(keyCount - 1))
                        goto LABEL_18;
                }
                segStart = scaled - keys[seg];
                frac = segStart / (keyHi - keys[seg]);
            }
        LABEL_18:
            // Newton refinement of the fraction, capped at 32 iterations
            for (iter = 0; iter < 0x20; ++iter) {
                residual = this->PathLength(seg, hiIndex, frac) - segStart;  // retail xmm3 = the current t (frac)
                if (fabsf(residual) <= kFloat_0p0001)
                    break;
                curveNow = (NiPosData*)*(long long*)&this->pathData;
                if (curveNow) {
                    evalIndex = curveNow->type;
                    stride = curveNow->keySize;
                    base = (long long)curveNow->pkKeys;
                } else {
                    evalIndex = 0;
                    base = 0;
                    stride = 0;
                }
                o.v = 0;
                o.z = 0.0f;
                ((void(__fastcall*)(float, long long, long long, Out*))((void**)g_NiPathInterpolator_GetPercentLoc_pSampleFn)[evalIndex])(
                    frac, base + seg * stride, base + hiIndex * stride, &o);
                float* comps = (float*)&o;  // src: GUESS (low)
                float lenSq = (comps[1] * comps[1] + comps[0] * comps[0]) + comps[2] * comps[2];  // src: GUESS (low)
                float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (low)
                frac = frac - (residual / len);
            }
            loIndex = seg;
        }
    }
    *outLoIndex = loIndex;
    *outHiIndex = hiIndex;
    *outFrac = frac;
    return outFrac;  // src: GUESS (low)
}

// sub_140f841c0  name: NiPathController::RebuildPathLengthTable  // src: GUESS (confidence: medium) (dirty bit at +0x48 gates rebuild of prefix-sum buffer at +0x68 from per-segment sub_140f84370 deltas)
// sub_140f841c0: if dirty flag (+0x48 bit0) set, rebuild prefix-sum float buffer at +0x68 and clear flag.
void NiPathController::RebuildPathLengthTable() {
    SKD_FN(140f841c0);
    if ((*(unsigned char*)&this->pathFlags & 1) != 0) {
        float cachedTime = this->totalLength;  // src: GUESS (medium) cached scaled time from +0x70
        if (cachedTime < 0.0f) {
            NiPosData* buf = (NiPosData*)this->pathData;  // src: GUESS (low) container whose +0x10 holds a count
            unsigned i = 0;  // src: GUESS (low)
            unsigned count;  // src: GUESS (medium) number of entries
            if (buf)
                count = buf->numKeys;
            else
                count = 0;
            crt_NiFree((char*)this->pfPartialLength);  // release old prefix buffer
            unsigned* prefix = (unsigned*)crt_NiMalloc(4LL * count);  // src: GUESS (medium) new prefix buffer
            unsigned last = count - 1;  // src: GUESS (medium) index of final entry
            this->pfPartialLength = prefix;
            *prefix = 0;
            if (count != 1) {
                long long srcOff = 0;  // src: GUESS (medium) byte offset of previous entry
                long long dstOff = 4;  // src: GUESS (medium) byte offset of current entry
                do {
                    float delta = this->PathLength(i, i + 1, kFloat_1_copy10);  // src: GUESS (medium) per-step increment
                    char* cur = (char*)this->pfPartialLength;  // src: GUESS (low)
                    ++i;
                    float sum = delta + *(float*)(cur + srcOff);  // src: GUESS (medium) running prefix sum
                    srcOff += 4;
                    *(float*)(dstOff + cur) = sum;
                    dstOff += 4;
                } while (i < last);
            }
            cachedTime = ((float*)this->pfPartialLength)[last];
        }
        this->totalLength = cachedTime;
        this->pathFlags &= 0xFFFE;  // clear dirty bit0
    }
}

// sub_140f842d0  name: NiPathController::PathSpeed  // src: FO4_PDB (order: between 140f84050 and 140f84370; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 122, here 143)
// Fetches a 3-float vector via a table-dispatched callee and returns its length.
float NiPathController::PathSpeed(int indexA /* src: GUESS (low) */, int indexB /* src: GUESS (low) */, float time /* src: GUESS (high) */) {
    SKD_FN(140f842d0);
    NiPosData* entry = (NiPosData*)this->pathData;  // src: GUESS (medium)
    int fnIndex;  // src: GUESS (medium)
    unsigned char stride;  // src: GUESS (medium)
    long long base;  // src: GUESS (medium)
    if (entry) {
        fnIndex = entry->type;
        stride = entry->keySize;
        base = (long long)entry->pkKeys;
    } else {
        fnIndex = 0;
        base = 0;
        stride = 0;
    }
    Vec8 out;  // src: GUESS (medium)
    out.q = 0;
    out.f = 0.0f;
    // Dispatch through the global function table; the callee fills the 3-float vector.
    ((VecFn*)g_NiPathInterpolator_GetPercentLoc_pSampleFn)[fnIndex](time, base + (unsigned)stride * indexA, base + (unsigned)stride * indexB, &out);
    float x = *(float*)&out.q;  // src: GUESS (high)
    float y = ((float*)&out.q)[1];  // src: GUESS (high)
    float s = (y * y + x * x) + out.f * out.f;  // src: GUESS (high)
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(s)));
}

// sub_140f83250  name: NiPathController::GenPathInterp  // src: FO4_PDB (NiPathController::GenPathInterp, Diaphora partial match (Local affinity, ratio 0.767), agrees with candidate rank 1)
// sub_140f83250: zero out-record at a2, dispatch via table[this->+0x58 ->+0x20] with scaled offsets, return a2.
void* NiPathController::GenPathInterp(void* outRecord__p, int firstIndex /* src: GUESS (low) */, int secondIndex /* src: GUESS (low) */, float unusedTime /* src: GUESS (low) */) {
    SKD_FN(140f83250);
    Struct_140f83250_outRecord* outRecord /* src: GUESS (medium) */ = (Struct_140f83250_outRecord*)outRecord__p;
    NiPosData* ctrlData = (NiPosData*)this->pathData;  // src: GUESS (medium)
    int dispatchIndex = 0;  // src: GUESS (low)
    unsigned char stride = 0;  // src: GUESS (low)
    char* tableBase = 0;  // src: GUESS (low)
    if (ctrlData) {
        dispatchIndex = ctrlData->type;
        stride = ctrlData->keySize;
        tableBase = (char*)ctrlData->pkKeys;
    }
    void* const* dispatchTable = (void* const*)g_NiPathInterpolator_Update_data;  // src: GUESS (medium)
    void (*dispatchFn)(unsigned int, char*, char*, void*) = (void (*)(unsigned int, char*, char*, void*))dispatchTable[dispatchIndex];  // src: GUESS (medium)
    // clear the out-record before the dispatched call fills it
    outRecord->unk00 = 0;
    outRecord->unk08 = 0;
    dispatchFn(firstIndex * (unsigned int)stride, tableBase + firstIndex * (unsigned int)stride, tableBase + secondIndex * (unsigned int)stride, outRecord);
    return outRecord;  // src: GUESS (low)
}
